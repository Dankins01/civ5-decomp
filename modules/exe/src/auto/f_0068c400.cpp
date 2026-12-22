// c5d-cflags: -/EHsc
// Takes a parameter object from its pool: reuses memory from the pool's free list, or allocates
// 0x60 bytes when the list is empty, counts one more object in use, and constructs it.


#include <new>

// src: GUESS (confidence: low)
struct ObjectPool_0068c400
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

// src: GUESS (confidence: low) [0x00b24278]
extern ObjectPool_0068c400 g_kPool_00b24278;
// src: GUESS (confidence: low) [0x02c59420]
extern int g_iPoolAllocs_02c59420;

// src: GUESS (confidence: low) [0x00683b40]
void* PoolAlloc_00683b40(unsigned int uiSize, int iFlags);

// src: GUESS (confidence: low)
class Params_0068c400
{
public:
    // src: GUESS (confidence: low)
    // src: GUESS (confidence: low) [0x006c37d0]
    Params_0068c400();
    virtual ~Params_0068c400();

    // src: GUESS (confidence: low) [0x0068c400]
    static Params_0068c400* Acquire();

    // src: GUESS (confidence: low)
    char m_aData[0x5c];
};

Params_0068c400* Params_0068c400::Acquire()
{
    void* p;
    if (g_kPool_00b24278.m_uiSize > 0)
    {
        p = g_kPool_00b24278.m_ppFree[g_kPool_00b24278.m_uiSize - 1];
        --g_kPool_00b24278.m_uiSize;
    }
    else
    {
        ++g_iPoolAllocs_02c59420;
        ++g_kPool_00b24278.m_iAllocated;
        p = PoolAlloc_00683b40(0x60, 0);
    }
    ++g_kPool_00b24278.m_iInUse;
    return p ? new (p) Params_0068c400 : 0;
}
