// Recycles the slots of a reference-counted pool that were released three frames ago: their indices go back
// to the free list, and the pending list of the frame before becomes the current one.
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <string.h>

// FireWorks FStaticVector (FFastVector.h) of indices, with room for 512 inside it.
// src: GUESS (confidence: low)
class LocalVector_0045a420
{
public:
    // src: GUESS (confidence: low) [0x0045a470]
    void GrowSize(unsigned int uiFit);

    // src: GUESS (confidence: low)
    int* m_pData;               // +0x00
    // src: GUESS (confidence: low)
    unsigned int m_uiSize;      // +0x04
    // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // +0x08
    // src: GUESS (confidence: low)
    int m_aiLocal[512];
    // src: GUESS (confidence: low)
    bool m_bIsResized;
};

// src: GUESS (confidence: low)
class RefPool_00829e30
{
public:
    // src: GUESS (confidence: low) [0x00829e30]
    void RecyclePending();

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
    // src: GUESS (confidence: low)
    static void Append(LocalVector_0045a420& kTo, const void* pFrom, unsigned int uiCount)
    {
        const unsigned int uiSize = kTo.m_uiSize + uiCount;
        kTo.m_bIsResized = false;
        if (uiSize > kTo.m_uiCapacity)
            kTo.GrowSize(uiSize);
        memcpy(&kTo.m_pData[kTo.m_uiSize], pFrom, uiCount * sizeof(int));
        kTo.m_uiSize = uiSize;
    }

    // src: GUESS (confidence: low)
    enum { kSlots = 0x80000, kFrames = 4 };

    // src: GUESS (confidence: medium)
    LONG m_lLock;                  // +0x00
    char m_ac04[0x40];
    // src: GUESS (confidence: medium)
    int m_aiRefs[kSlots];          // +0x44
    // src: GUESS (confidence: medium)
    unsigned int m_uiFrame;
    // src: GUESS (confidence: medium)
    LocalVector_0045a420 m_akPending[kFrames];
    // src: GUESS (confidence: low)
    char m_acItems[kSlots * 28];
    // src: GUESS (confidence: medium)
    LocalVector_0045a420 m_kFree;
};

void RefPool_00829e30::RecyclePending()
{
    Lock();
    const unsigned int uiLast = (m_uiFrame - 1) % kFrames;
    const unsigned int uiCount = m_akPending[uiLast].m_uiSize;
    Append(m_kFree, m_akPending[uiLast].m_pData, uiCount);
    m_akPending[uiLast].m_uiSize = 0;
    m_uiFrame = (m_uiFrame - 1) % kFrames;
    Unlock();
}
