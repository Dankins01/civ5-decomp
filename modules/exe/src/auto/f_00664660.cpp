// c5d-cflags: -/EHsc
// Takes a buffer object from its pool: reuses memory from the pool's free list, or allocates
// 0x138 bytes when the list is empty, counts one more object in use, and constructs it.


#include <new>

// src: GUESS (confidence: low)
struct ObjectPool_006a4750
{
    // src: GUESS (confidence: low) [0x006a4750]
    void Grow(unsigned int uiCapacity);

    // src: GUESS (confidence: low)
    void Push(void* p)
    {
        if (m_uiSize == m_uiCapacity)
            Grow(m_uiCapacity);
        void** ppSlot = m_ppFree + m_uiSize;
        if (ppSlot)
            *ppSlot = p;
        ++m_uiSize;
    }

    // src: GUESS (confidence: low)
    void** m_ppFree;
    // src: GUESS (confidence: low)
    unsigned int m_uiSize;
    // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;
    // src: GUESS (confidence: low)
    int m_iAllocated;
    // src: GUESS (confidence: low)
    int m_iInUse;
};

// src: GUESS (confidence: low) [0x00b21c58]
extern ObjectPool_006a4750 g_kPool_00b21c58;
// src: GUESS (confidence: low) [0x02c59420]
extern int g_iPoolAllocs_02c59420;

// src: GUESS (confidence: low) [0x00683b40]
void* PoolAlloc_00683b40(unsigned int uiSize, int iFlags);

// src: GUESS (confidence: low)
class PoolObject_00b21c58
{
public:
    // src: GUESS (confidence: low)
    virtual ~PoolObject_00b21c58();

    // src: GUESS (confidence: low) [0x00664660]
    static PoolObject_00b21c58* Acquire();

    // src: GUESS (confidence: low)
    char m_aData[0x134];
};

PoolObject_00b21c58* PoolObject_00b21c58::Acquire()
{
    void* p;
    if (g_kPool_00b21c58.m_uiSize > 0)
    {
        p = g_kPool_00b21c58.m_ppFree[g_kPool_00b21c58.m_uiSize - 1];
        --g_kPool_00b21c58.m_uiSize;
    }
    else
    {
        ++g_iPoolAllocs_02c59420;
        ++g_kPool_00b21c58.m_iAllocated;
        p = PoolAlloc_00683b40(0x138, 0);
    }
    ++g_kPool_00b21c58.m_iInUse;
    return p ? new (p) PoolObject_00b21c58 : 0;
}
