// c5d-cflags: -/EHsc
// Takes an object from its pool: reuses memory from the pool's free list, or allocates 0x10c bytes
// when the list is empty, counts one more object in use, and constructs it.
#include <new>

// src: GUESS (confidence: low)
struct ObjectPool_006a4750
{
    void** m_ppFree;            // src: GUESS (confidence: low)
    unsigned int m_uiSize;      // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
    int m_iAllocated;           // src: GUESS (confidence: low)
    int m_iInUse;               // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00b2224c]
extern ObjectPool_006a4750 g_kPool_00b2224c;
// src: GUESS (confidence: low) [0x02c59420]
extern int g_iPoolAllocs_02c59420;
// src: GUESS (confidence: low) [0x00683b40]
void* PoolAlloc_00683b40(unsigned int uiSize, int iFlags);

// src: GUESS (confidence: low)
class Params_006c37d0
{
public:
    // src: GUESS (confidence: low) [0x006c37d0]
    Params_006c37d0();
    char m_aData[0x60];
};

// src: GUESS (confidence: low)
class Base_0068bea0
{
public:
    // src: GUESS (confidence: low) [0x0068bea0]
    Base_0068bea0();
    // src: GUESS (confidence: low)
    virtual ~Base_0068bea0();
    char m_pad04[0xa8];
};

// src: GUESS (confidence: low)
class PoolObject_006845e0 : public Base_0068bea0
{
public:
    // src: GUESS (confidence: low)
    PoolObject_006845e0() {}
    // src: GUESS (confidence: low)
    virtual ~PoolObject_006845e0();
    // src: GUESS (confidence: low) [0x006845e0]
    static PoolObject_006845e0* Acquire();

    Params_006c37d0 m_kParams;  // +0xac
};

PoolObject_006845e0* PoolObject_006845e0::Acquire()
{
    void* p;
    if (g_kPool_00b2224c.m_uiSize > 0)
    {
        p = g_kPool_00b2224c.m_ppFree[g_kPool_00b2224c.m_uiSize - 1];
        --g_kPool_00b2224c.m_uiSize;
    }
    else
    {
        ++g_iPoolAllocs_02c59420;
        ++g_kPool_00b2224c.m_iAllocated;
        p = PoolAlloc_00683b40(0x10c, 0);
    }
    ++g_kPool_00b2224c.m_iInUse;
    return p ? new (p) PoolObject_006845e0 : 0;
}
