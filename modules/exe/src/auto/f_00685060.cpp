// c5d-cflags: -/EHsc
// Takes a buffer object from its pool: reuses memory from the pool's free list, or allocates
// 0x200c bytes when the list is empty, counts one more object in use, and constructs it
// (its data pointer starts at its own inline buffer).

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

// src: GUESS (confidence: low) [0x00b21d54]
extern ObjectPool_006a4750 g_kPool_00b21d54;
// src: GUESS (confidence: low) [0x02c59420]
extern int g_iPoolAllocs_02c59420;

// src: GUESS (confidence: low) [0x00683b40]
void* PoolAlloc_00683b40(unsigned int uiSize, int iFlags);

// src: GUESS (confidence: low)
class PoolObject_00b21d54
{
public:
    PoolObject_00b21d54() : m_pData(m_aBuffer) {}
    // src: GUESS (confidence: low)
    virtual ~PoolObject_00b21d54();

    // src: GUESS (confidence: low) [0x00685060]
    static PoolObject_00b21d54* Acquire();

    // src: GUESS (confidence: low)
    char* m_pData;
    // src: GUESS (confidence: low)
    int m_iUsed;
    // src: GUESS (confidence: low)
    char m_aBuffer[0x2000];
};

PoolObject_00b21d54* PoolObject_00b21d54::Acquire()
{
    void* p;
    if (g_kPool_00b21d54.m_uiSize > 0)
    {
        p = g_kPool_00b21d54.m_ppFree[g_kPool_00b21d54.m_uiSize - 1];
        --g_kPool_00b21d54.m_uiSize;
    }
    else
    {
        ++g_iPoolAllocs_02c59420;
        ++g_kPool_00b21d54.m_iAllocated;
        p = PoolAlloc_00683b40(0x200c, 0);
    }
    ++g_kPool_00b21d54.m_iInUse;
    return p ? new (p) PoolObject_00b21d54 : 0;
}
