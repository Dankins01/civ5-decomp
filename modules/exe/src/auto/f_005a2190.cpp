// c5d-cflags: -/EHsc -/GL
// Starts a new frame: gives all blocks back and takes a fresh one for each thread.
// c5d-review: volatile on m_pFree and m_lNeeded; see the note there.

// src: SDK [0x00939424]
extern "C" __declspec(dllimport) long __stdcall InterlockedCompareExchange(long volatile* Destination, long Exchange,
                                                                          long Comparand);
// src: SDK [0x00939414]
extern "C" __declspec(dllimport) long __stdcall InterlockedExchangeAdd(long volatile* Addend, long Value);
// src: GUESS (confidence: low)
class Block_004dab50
{
public:
    // src: GUESS (confidence: low) [0x00833570]
    void Reset();
    int m_ai00[14];
    Block_004dab50* m_pOlder;  // +0x38, src: GUESS (confidence: low)
};
// Adds to a shared counter and returns the new value.
// src: GUESS (confidence: low)
static inline long AtomicAdd_005a2190(volatile long* plValue, long lAdd)
{
    return InterlockedExchangeAdd(plValue, lAdd) + lAdd;
}
// Replaces the list head if it is still the expected block.
// src: GUESS (confidence: low)
static inline bool Swap_005a2190(Block_004dab50* volatile* ppHead, Block_004dab50* pNew, Block_004dab50* pOld)
{
    return pOld == (Block_004dab50*)InterlockedCompareExchange((volatile long*)ppHead, (long)pNew, (long)pOld);
}
// src: GUESS (confidence: low)
class Pool_004da450
{
public:
    // src: GUESS (confidence: low) [0x004da450]
    void Grow();
    // src: GUESS (confidence: low)
    __forceinline Block_004dab50* Pop(long lSize)
    {
        while (Block_004dab50* pBlock = m_pFree)
        {
            if (Swap_005a2190(&m_pFree, pBlock->m_pOlder, pBlock))
                return pBlock;
        }
        AtomicAdd_005a2190(&m_lNeeded, lSize);
        return 0;
    }
    // Volatile because other threads change both members and the Interlocked calls take volatile pointers.
    Block_004dab50* volatile m_pFree;  // src: GUESS (confidence: low)
    volatile long m_lNeeded;                    // src: GUESS (confidence: low)
    unsigned int m_uiPerBlock;         // src: GUESS (confidence: low)
    int m_iKind;                       // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class NodePool_005a1130
{
public:
    // src: GUESS (confidence: low) [0x005a1130]
    void ReleaseAll();
};
// src: GUESS (confidence: low)
struct Thread_005a2190
{
    // src: GUESS (confidence: low)
    __forceinline void Init(Pool_004da450* pPool)
    {
        m_pPool = pPool;
        m_pBlock = pPool->Pop(0x10);
        m_pBlock->Reset();
    }
    Block_004dab50* m_pBlock;  // src: GUESS (confidence: low)
    Pool_004da450* m_pPool;    // src: GUESS (confidence: low)
    int m_ai08[7];
};
// src: GUESS (confidence: low)
class Layers_005a30c0 : public NodePool_005a1130
{
public:
    // src: GUESS (confidence: low) [0x005a2190]
    void Prepare(int iUnused);
    int m_ai00[2];
    unsigned int m_uiThreads;   // +0x08, src: GUESS (confidence: low)
    int m_i0c;
    Pool_004da450 m_kPool;      // +0x10, src: GUESS (confidence: low)
    Thread_005a2190 m_akThreads[1];  // +0x20, src: GUESS (confidence: low)
};

void Layers_005a30c0::Prepare(int iUnused)
{
    ReleaseAll();
    m_kPool.Grow();
    for (unsigned int ui = 0; ui < m_uiThreads; ++ui)
        m_akThreads[ui].Init(&m_kPool);
}
