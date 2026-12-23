// Recycles the slots of a reference-counted pool that were released three frames ago: their indices go back
// to the free list, and the pending list of the frame before becomes the current one.
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <string.h>

// src: GUESS (confidence: low)
struct Elem_00827b00
{
    // src: GUESS (confidence: low)
    int m_ai[1];
};

// src: SDK
template <class T, unsigned int L, bool bPODType, unsigned int AllocPool, unsigned int nSubID>
class FStaticVector
{
public:
    // src: SDK
    void GrowSize(unsigned int uiFit);

    // src: SDK
    T* m_pData;
    // src: SDK
    unsigned int m_uiCurrSize;
    // src: SDK
    unsigned int m_uiCurrMaxSize;
    // src: SDK
    unsigned char m_aData[L * sizeof(T)];
    // src: SDK
    bool m_bIsResized;
};
// src: SDK [0x00827b00]
template <> void FStaticVector<Elem_00827b00, 256, true, 0x9, 0>::GrowSize(unsigned int);

// src: GUESS (confidence: low)
class RefPool_008293c0
{
public:
    // src: GUESS (confidence: low) [0x008293c0]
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
    static void Append(FStaticVector<Elem_00827b00, 256, true, 0x9, 0>& kTo, const void* pFrom, unsigned int uiCount)
    {
        const unsigned int uiSize = kTo.m_uiCurrSize + uiCount;
        kTo.m_bIsResized = false;
        if (uiSize > kTo.m_uiCurrMaxSize)
            kTo.GrowSize(uiSize);
        memcpy(&kTo.m_pData[kTo.m_uiCurrSize], pFrom, uiCount * sizeof(int));
        kTo.m_uiCurrSize = uiSize;
    }

    // src: GUESS (confidence: low)
    enum { kSlots = 0x20000, kFrames = 4 };

    // src: GUESS (confidence: medium)
    LONG m_lLock;                  // +0x00
    char m_ac04[0x40];
    // src: GUESS (confidence: medium)
    int m_aiRefs[kSlots];          // +0x44
    // src: GUESS (confidence: medium)
    unsigned int m_uiFrame;
    // src: GUESS (confidence: medium)
    FStaticVector<Elem_00827b00, 256, true, 0x9, 0> m_akPending[kFrames];
    // src: GUESS (confidence: low)
    char m_acItems[kSlots * 128];
    // src: GUESS (confidence: medium)
    FStaticVector<Elem_00827b00, 256, true, 0x9, 0> m_kFree;
};

void RefPool_008293c0::RecyclePending()
{
    Lock();
    const unsigned int uiLast = (m_uiFrame - 1) % kFrames;
    const unsigned int uiCount = m_akPending[uiLast].m_uiCurrSize;
    Append(m_kFree, m_akPending[uiLast].m_pData, uiCount);
    m_akPending[uiLast].m_uiCurrSize = 0;
    m_uiFrame = (m_uiFrame - 1) % kFrames;
    Unlock();
}
