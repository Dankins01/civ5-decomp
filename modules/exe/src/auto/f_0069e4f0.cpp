// c5d-cflags: -/EHsc
#include <new>
// src: GUESS (confidence: low)
struct ObjectPool_0069e4f0
{
    void Grow(unsigned int uiCapacity);
    void Push(void* p)
    {
        if (m_uiSize == m_uiCapacity)
            Grow(m_uiCapacity);
        void** ppSlot = m_ppFree + m_uiSize;
        if (ppSlot)
            *ppSlot = p;
        ++m_uiSize;
    }
    void** m_ppFree;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
    int m_iAllocated;  // src: GUESS (confidence: low)
    int m_iInUse;  // src: GUESS (confidence: low)
};
extern ObjectPool_0069e4f0 g_kPool_0069e4f0;
extern int g_iPoolAllocs_0069e4f0;
void* PoolAlloc_0069e4f0(unsigned int uiSize, int iFlags);
// src: GUESS (confidence: low)
struct Fixed_0069e4f0
{
    Fixed_0069e4f0() : m_uiSize(0), m_uiCapacity(4) { m_piData = m_aiData; }
    int* m_piData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
    int m_aiData[4];  // src: GUESS (confidence: low)
};
class __declspec(novtable) PoolBase_0069e4f0
{
public:
    virtual ~PoolBase_0069e4f0();
    Fixed_0069e4f0 m_kValues;
    int m_iUnused;
};
// src: GUESS (confidence: low)
class PoolObject_0069e4f0 : public PoolBase_0069e4f0
{
public:
    virtual ~PoolObject_0069e4f0();
    static PoolObject_0069e4f0* Acquire();
};
PoolObject_0069e4f0* PoolObject_0069e4f0::Acquire()
{
    void* p;
    if (g_kPool_0069e4f0.m_uiSize > 0)
    {
        p = g_kPool_0069e4f0.m_ppFree[g_kPool_0069e4f0.m_uiSize - 1];
        --g_kPool_0069e4f0.m_uiSize;
    }
    else
    {
        ++g_iPoolAllocs_0069e4f0;
        ++g_kPool_0069e4f0.m_iAllocated;
        p = PoolAlloc_0069e4f0(0x24, 0);
    }
    ++g_kPool_0069e4f0.m_iInUse;
    return p ? new (p) PoolObject_0069e4f0 : 0;
}
