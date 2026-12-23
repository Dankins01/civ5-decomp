// c5d-cflags: -/EHsc -/GL
// Takes an id from the pool under its spin lock: the last one given back if there is any, else the next new one, or 0
// when all are taken. Counts one user for it.
#include <windows.h>

// A list of ids kept in blocks of 256 bytes.
// src: GUESS (confidence: medium)
struct IdBlock_0082ab30
{
    int m_iNext;                 // src: GUESS (confidence: low)
    int m_iPrev;                 // src: GUESS (confidence: low)
    unsigned int m_uiCount : 31; // +0x08, src: GUESS (confidence: medium)
    unsigned int m_bFree : 1;    // src: GUESS (confidence: low)
    unsigned int m_auiIds[61];   // +0x0c, src: GUESS (confidence: medium)
};
// src: GUESS (confidence: medium)
class IdList_0082ab30
{
public:
    // src: GUESS (confidence: low)
    struct Iter
    {
        // src: GUESS (confidence: low)
        Iter() {}
        IdList_0082ab30* m_pList;    // src: GUESS (confidence: medium)
        unsigned int m_uiCount;      // src: GUESS (confidence: medium)
        unsigned int m_uiBlock;      // src: GUESS (confidence: medium)
        unsigned int m_uiSlot;       // src: GUESS (confidence: medium)
    };
    // src: GUESS (confidence: medium) [0x0082ab30]
    Iter Erase(unsigned int uiHandle);
    // src: GUESS (confidence: medium)
    unsigned int GetLast() const
    {
        const IdBlock_0082ab30& kBlock = m_pBlocks[m_uiLast];
        return kBlock.m_auiIds[kBlock.m_uiCount - 1];
    }
    // src: GUESS (confidence: medium)
    void RemoveLast()
    {
        if (m_uiSize != 0)
            Erase((m_uiLast << 8) | (m_pBlocks[m_uiLast].m_uiCount - 1));
    }

    int m_ai00[2];
    IdBlock_0082ab30* m_pBlocks;   // +0x08, src: GUESS (confidence: medium)
    int m_ai0c[4];
    unsigned int m_uiLast;         // +0x1c, src: GUESS (confidence: medium)
    unsigned int m_uiSize;         // +0x20, src: GUESS (confidence: medium)
};

// src: GUESS (confidence: low)
class HandlePool_00829330
{
public:
    // src: GUESS (confidence: low) [0x0082bca0]
    unsigned int Acquire();

    long m_lLock;                  // src: GUESS (confidence: medium)
    int m_ai0004[15];
    unsigned int m_uiNext;         // +0x40, src: GUESS (confidence: medium)
    int m_aiUsers[0x20000];  // +0x44, src: GUESS (confidence: medium)
    char m_ac80044[0x1001454];
    IdList_0082ab30 m_kFree;       // +0x1081498, src: GUESS (confidence: medium)

private:
    // src: GUESS (confidence: medium)
    void Lock()
    {
        while (InterlockedCompareExchange(&m_lLock, 1, 0) == 1)
        {
        }
    }
    // src: GUESS (confidence: medium)
    void Unlock() { m_lLock = 0; }
};

unsigned int HandlePool_00829330::Acquire()
{
    Lock();
    unsigned int uiId;
    if (m_kFree.m_uiSize != 0)
    {
        uiId = m_kFree.GetLast();
        m_kFree.RemoveLast();
    }
    else
    {
        uiId = m_uiNext;
        if (uiId + 1 >= 0x20000)
        {
            Unlock();
            return 0;
        }
        m_uiNext = uiId + 1;
    }
    ++m_aiUsers[uiId];
    Unlock();
    return uiId;
}
