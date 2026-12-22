// c5d-cflags: -/arch:SSE2 +/arch:SSE
// Base constructor: an empty name, a count of 1, and a new 16-byte data block of type 2 that
// holds the value.

#include <string.h>
#include "FSmallObjectAllocator.h"

// FireWorks' operator new: small blocks from the small-object allocator, the rest from malloc.
// src: GUESS (confidence: low)
inline void* FireMalloc_004223b0(size_t uiSize)
{
    if (uiSize == 0)
        uiSize = 1;
    FSmallObjectAllocator* pAllocator = GetSmallObjectAllocator(1);
    void* p;
    if (!pAllocator || pAllocator->m_bDisabled || !pAllocator->GetAllocatorForSize(uiSize)
        || !(p = pAllocator->Allocate(uiSize)))
        p = malloc(uiSize);
    return p;
}

// The shared empty string's characters.
// src: GUESS (confidence: low) [0x060274c8]
extern char g_empty_00435a30;

// src: GUESS (confidence: low)
struct Data_004223b0
{
    // src: GUESS (confidence: low)
    unsigned short m_usType;
    // src: GUESS (confidence: low)
    unsigned short m_us02;
    // src: GUESS (confidence: low)
    int m_iValue;
    // src: GUESS (confidence: low)
    int m_i08;
    // src: GUESS (confidence: low)
    int m_i0c;
};

// src: GUESS (confidence: low) [0x00a17494]
class Base_004224e0
{
public:
    // src: GUESS (confidence: low) [0x004223b0]
    Base_004224e0(int iValue);
    // src: GUESS (confidence: low)
    virtual void Unused0();

    // src: GUESS (confidence: low)
    Data_004223b0* m_pData;  // +0x04
    // src: GUESS (confidence: low)
    int m_i08;
    // The name: an FStringA, whose default constructor points it at the shared empty string.
    // src: GUESS (confidence: low)
    struct String_004223b0
    {
        // src: GUESS (confidence: low)
        String_004223b0() : m_psz(&g_empty_00435a30) {}
        // src: GUESS (confidence: low)
        char* m_psz;
    } m_str0c;
};

Base_004224e0::Base_004224e0(int iValue) : m_pData(0)
{
    m_i08 = 1;
    m_pData = (Data_004223b0*)FireMalloc_004223b0(sizeof(Data_004223b0));
    memset(m_pData, 0, sizeof(Data_004223b0));
    m_pData->m_usType = 2;
    m_pData->m_iValue = iValue;
    m_pData->m_us02 = 0;
}
