// Frees the block a pointer slot holds and clears the slot (null-safe on both levels).

// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// src: GUESS (confidence: low) [0x008647c0]
void FreeAndClear_008647c0(void** ppBlock)
{
    if (ppBlock && *ppBlock)
    {
        FireFreeAligned(*ppBlock);
        *ppBlock = 0;
    }
}
