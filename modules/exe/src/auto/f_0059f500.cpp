// Takes the given number of bytes from the shared block without a lock: NULL when the block
// is gone or would overflow, otherwise the old position, once the swap succeeds.
#include <windows.h>

// src: GUESS (confidence: low) [0x0059f500]
struct SharedBlock_0059f500
{
    // src: GUESS (confidence: low) [0x0059f500]
    unsigned int Take(unsigned int uiBytes);

    // src: GUESS (confidence: low)
    int m_field00;
    // src: GUESS (confidence: low)
    unsigned int m_uiEnd;
    // src: GUESS (confidence: low)
    LONG m_lNext;
};

unsigned int SharedBlock_0059f500::Take(unsigned int uiBytes)
{
    unsigned int uiCur = (unsigned int)m_lNext;
    while (uiCur)
    {
        unsigned int uiNext = uiCur + uiBytes;
        if (uiNext > m_uiEnd)
            break;
        if (uiCur == (unsigned int)InterlockedCompareExchange(&m_lNext, (LONG)uiNext, (LONG)uiCur))
            return uiCur;
        uiCur = (unsigned int)m_lNext;
    }
    return 0;
}
