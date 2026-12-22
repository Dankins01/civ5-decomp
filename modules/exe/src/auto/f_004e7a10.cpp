// c5d-cflags: -/arch:SSE2
// Copies a list header and its 0xb0-byte elements into storage the caller provides.
#include <string.h>

// src: GUESS (confidence: low)
struct Element_004e7a10 { unsigned char m_data[0xb0]; };

// src: GUESS (confidence: low)
struct List_004e7a10
{
    int m_ai00[2];               // src: GUESS (confidence: low)
    Element_004e7a10* m_pElements; // src: GUESS (confidence: low)
    int m_iCount;                // src: GUESS (confidence: low)
    int m_iCapacity;             // src: GUESS (confidence: low)
    int m_ai14[3];               // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x004e7a10]
void CopyList_004e7a10(const List_004e7a10* pSource, List_004e7a10* pDest, Element_004e7a10* pStorage)
{
    *pDest = *pSource;
    pDest->m_iCount = pSource->m_iCount;
    pDest->m_iCapacity = pSource->m_iCapacity;
    pDest->m_pElements = pStorage;
    memcpy(pStorage, pSource->m_pElements, pDest->m_iCount * sizeof(Element_004e7a10));
}
