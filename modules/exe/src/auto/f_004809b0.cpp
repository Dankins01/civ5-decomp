// c5d-cflags: -/arch:SSE2 +/arch:SSE
// Hands out a cleared 16-byte node: the first one off the free list, or a new one.
#include "FSmallObjectAllocator.h"

// FireWorks' operator new: small blocks from the small-object allocator, the rest from malloc.
// src: GUESS (confidence: low)
__forceinline void* FireMalloc_004809b0(size_t uiSize)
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

// src: GUESS (confidence: low)
struct Node_004809b0
{
    // src: GUESS (confidence: low)
    Node_004809b0() : m_i00(0), m_i04(0), m_pNext(0), m_i0c(0) {}
    // src: GUESS (confidence: low)
    static __forceinline void* operator new(size_t uiSize) { return FireMalloc_004809b0(uiSize); }

    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    int m_i04;
    // src: GUESS (confidence: low)
    Node_004809b0* m_pNext;
    // src: GUESS (confidence: low)
    int m_i0c;
};

// src: GUESS (confidence: low)
class NodePool_004809b0
{
public:
    // src: GUESS (confidence: low) [0x004809b0]
    Node_004809b0* Take();

    // src: GUESS (confidence: low)
    char m_pad00[0x10];
    // src: GUESS (confidence: low)
    int m_i10;
    // src: GUESS (confidence: low)
    char m_pad14[0x18];
    // src: GUESS (confidence: low)
    Node_004809b0* m_pFirstFree;
    // src: GUESS (confidence: low)
    int m_iMade;
};

Node_004809b0* NodePool_004809b0::Take()
{
    if (m_i10 == 0)
        return 0;
    Node_004809b0* pNode = m_pFirstFree;
    if (pNode == 0)
    {
        ++m_iMade;
        return new Node_004809b0;
    }
    m_pFirstFree = pNode->m_pNext;
    pNode->m_i00 = 0;
    pNode->m_i04 = 0;
    pNode->m_pNext = 0;
    pNode->m_i0c = 0;
    return pNode;
}
