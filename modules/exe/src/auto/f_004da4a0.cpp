// Takes a block off a lock-free free list; when the list is empty, counts the miss and returns null.

// src: LIB
extern "C" __declspec(dllimport) long __stdcall InterlockedCompareExchange(volatile long* plDestination, long lExchange,
                                                                          long lComparand);
// src: LIB
extern "C" __declspec(dllimport) long __stdcall InterlockedExchangeAdd(volatile long* plAddend, long lValue);

// src: GUESS (confidence: low)
struct Block_004da4a0
{
    char m_pad00[0x38];
    Block_004da4a0* m_pNext;  // +0x38, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class FreeList_004da4a0
{
public:
    // src: GUESS (confidence: low) [0x004da4a0]
    Block_004da4a0* Pop(long lCount);
    // c5d-review: volatile because other threads change both members and the Interlocked calls take volatile pointers.
    Block_004da4a0* volatile m_pHead;  // src: GUESS (confidence: low)
    volatile long m_lMissing;          // src: GUESS (confidence: low)
};

// Adds to a shared counter and returns the new value.
// src: GUESS (confidence: low)
static inline long AtomicAdd_004da4a0(volatile long* plValue, long lAdd)
{
    return InterlockedExchangeAdd(plValue, lAdd) + lAdd;
}

// Replaces the list head if it is still the expected block.
// src: GUESS (confidence: low)
static inline bool Swap_004da4a0(Block_004da4a0* volatile* ppHead, Block_004da4a0* pNew, Block_004da4a0* pOld)
{
    return pOld == (Block_004da4a0*)InterlockedCompareExchange((volatile long*)ppHead, (long)pNew, (long)pOld);
}

Block_004da4a0* FreeList_004da4a0::Pop(long lCount)
{
    while (Block_004da4a0* pBlock = m_pHead)
    {
        if (Swap_004da4a0(&m_pHead, pBlock->m_pNext, pBlock))
            return pBlock;
    }
    AtomicAdd_004da4a0(&m_lMissing, lCount);
    return 0;
}
