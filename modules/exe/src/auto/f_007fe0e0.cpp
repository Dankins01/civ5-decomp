// c5d-cflags: +/Od
// src: GUESS (confidence: low) [0x02c72cdc]
extern void* g_pAllocator_007fe0e0;
// src: GUESS (confidence: low) [0x007fe100]
void* Reallocate_007fe0e0(void* pBlock, int iSize, void* pAllocator);

// src: GUESS (confidence: low) [0x007fe0e0]
void* ReallocateDefault_007fe0e0(void* pBlock, int iSize)
{
    return Reallocate_007fe0e0(pBlock, iSize, g_pAllocator_007fe0e0);
}
