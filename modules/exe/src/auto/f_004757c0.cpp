// Refills a pool of 84-byte items: gets a block for 1024 more from FireWorks' allocator and puts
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
struct PoolItem_004757c0
{
    // src: GUESS (confidence: low)
    PoolItem_004757c0* m_pNextFree;
    // src: GUESS (confidence: low)
    int m_ai04[20];
};

// src: GUESS (confidence: low) [0x06027a54]
extern PoolItem_004757c0* g_pFreeItems_06027a54;

// src: GUESS (confidence: low) [0x004757c0]
void GrowPool_004757c0()
{
    PoolItem_004757c0* pItem = (PoolItem_004757c0*)FireMalloc_004223b0(1024 * sizeof(PoolItem_004757c0));
    if (pItem != 0)
    {
        PoolItem_004757c0* pFree = g_pFreeItems_06027a54;
        for (int i = 0; i < 1024; ++i)
        {
            pItem->m_pNextFree = pFree;
            pFree = pItem;
            ++pItem;
        }
        g_pFreeItems_06027a54 = pFree;
    }
}
