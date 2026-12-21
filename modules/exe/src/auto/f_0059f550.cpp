// c5d-cflags: -/arch:SSE2 +/arch:SSE
// Thread-safe append of a sample to a fixed queue of 256 (the slot is claimed with an interlocked add).
#include <windows.h>

// src: GUESS (confidence: low)
struct Sample_0059f550
{
    Sample_0059f550(float fValue, unsigned int uiIndex, unsigned int uiOffset, unsigned int uiA, unsigned int uiB,
                    unsigned short usC)
        : m_fValue(fValue), m_uiIndex(uiIndex), m_uiOffset(uiOffset), m_uiA(uiA), m_uiB(uiB), m_usC(usC)
    {
    }

    // src: GUESS (confidence: low)
    float m_fValue;                 // +0x0
    // src: GUESS (confidence: low)
    unsigned int m_uiIndex;         // +0x4
    // src: GUESS (confidence: low)
    unsigned int m_uiOffset;        // +0x8
    // src: GUESS (confidence: low)
    unsigned int m_uiA;             // +0xc
    // src: GUESS (confidence: low)
    unsigned int m_uiB;             // +0x10
    // src: GUESS (confidence: low)
    unsigned short m_usC;           // +0x14
};

// src: GUESS (confidence: low)
class SampleQueue_0059f550
{
public:
    // src: GUESS (confidence: low) [0x0059f550]
    void Push(const unsigned char* pData, float fValue, unsigned int uiIndex, unsigned int uiA, unsigned int uiB,
              unsigned short usC, int iUnused);

    // src: GUESS (confidence: low)
    const unsigned char* m_pBegin;  // +0x0
    // src: GUESS (confidence: low)
    const unsigned char* m_pEnd;    // +0x4
    char m_pad0008[0x1a10 - 0x8];
    // src: GUESS (confidence: low)
    Sample_0059f550 m_akSamples[0x100];     // +0x1a10
    // src: GUESS (confidence: low)
    unsigned int m_uiIndexLimit;    // +0x3210
    int m_i3214;
    // src: GUESS (confidence: low)
    volatile LONG m_lCount;         // +0x3218
};

void SampleQueue_0059f550::Push(const unsigned char* pData, float fValue, unsigned int uiIndex, unsigned int uiA,
                                unsigned int uiB, unsigned short usC, int iUnused)
{
    if (pData >= m_pBegin && pData < m_pEnd && uiIndex < m_uiIndexLimit)
    {
        LONG lSlot = InterlockedExchangeAdd(&m_lCount, 1);
        if (lSlot < 0x100)
            m_akSamples[lSlot] = Sample_0059f550(fValue, uiIndex, (unsigned int)(pData - m_pBegin), uiA, uiB, usC);
    }
}
