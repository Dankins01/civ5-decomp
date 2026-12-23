// Refills a pool of 8-byte items: gets a block for 1024 more from FireWorks' allocator and puts
// each on the free list.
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

// An item while it is free: only its link is used.
// src: GUESS (confidence: low)
struct PoolItem_00470050
{
    // src: GUESS (confidence: low)
    PoolItem_00470050* m_pNextFree;
    // src: GUESS (confidence: low)
    int m_ai04[1];
};

// src: GUESS (confidence: low) [0x06027a48]
extern PoolItem_00470050* g_pFreeItems_06027a48;

// src: GUESS (confidence: low) [0x00470050]
void GrowPool_00470050()
{
    PoolItem_00470050* pItem = (PoolItem_00470050*)FireMalloc_004223b0(1024 * sizeof(PoolItem_00470050));
    if (pItem != 0)
    {
        PoolItem_00470050* pFree = g_pFreeItems_06027a48;
        for (int i = 0; i < 1024; ++i)
        {
            pItem->m_pNextFree = pFree;
            pFree = pItem;
            ++pItem;
        }
        g_pFreeItems_06027a48 = pFree;
    }
}
