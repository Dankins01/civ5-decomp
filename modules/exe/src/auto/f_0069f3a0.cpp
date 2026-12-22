// c5d-cflags: -/GL
// Gives an object back to its pool (0x00b22b3c): destroys it in place, which frees its buffer
// unless that is the object's own inline storage (+0x10), keeps the memory on the pool's free
// list and counts one fewer object in use. The same pattern as 0x0067a510 for another pool.

// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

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

// src: GUESS (confidence: low) [0x00b22b3c]
extern ObjectPool_006a4750 g_kPool_00b22b3c;

// src: GUESS (confidence: low)
class PoolObject_00b22b3c
{
public:
    ~PoolObject_00b22b3c()
    {
        if (m_pData != m_acInline)
            FireFreeAligned(m_pData);
    }

    // src: GUESS (confidence: low) [0x0069f3a0]
    void Release();

    int m_i00;
    // src: GUESS (confidence: low)
    void* m_pData;          // +0x04
    int m_i08;
    int m_i0c;
    // src: GUESS (confidence: low)
    char m_acInline[4];     // +0x10
};

void PoolObject_00b22b3c::Release()
{
    this->~PoolObject_00b22b3c();
    g_kPool_00b22b3c.Push(this);
    --g_kPool_00b22b3c.m_iInUse;
}
