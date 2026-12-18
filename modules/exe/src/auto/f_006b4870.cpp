// Gives an object back to its pool: destroys it in place, keeps the memory on the pool's free
// list, and counts one fewer object in use.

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

// src: GUESS (confidence: low) [0x00b239b8]
extern ObjectPool_006a4750 g_kPool_00b239b8;

// src: GUESS (confidence: low)
class PoolObject_00b239b8
{
public:
    // src: GUESS (confidence: low)
    virtual ~PoolObject_00b239b8();

    // src: GUESS (confidence: low) [0x006b4870]
    void Release();
};

void PoolObject_00b239b8::Release()
{
    this->~PoolObject_00b239b8();
    g_kPool_00b239b8.Push(this);
    --g_kPool_00b239b8.m_iInUse;
}
