// Appends a pointer to the owner's pointer list (+4, the growable store of f_0067a510.cpp) and
// returns its index.

// The growable pointer store (as in f_0067a510.cpp).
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
};

// src: GUESS (confidence: low)
class PtrList_0067b170
{
public:
    // src: GUESS (confidence: low) [0x0067b170]
    int Add(void* p);

    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    ObjectPool_006a4750 m_kItems;  // +0x04
};

int PtrList_0067b170::Add(void* p)
{
    m_kItems.Push(p);
    return m_kItems.m_uiSize - 1;
}
