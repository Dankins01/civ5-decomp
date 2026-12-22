// Appends uiCount copies of one pointer to an object pool's free list, growing it first when the
// list would overflow.

// src: GUESS (confidence: low)
struct ObjectPool_006a4750
{
    // src: GUESS (confidence: low) [0x006a4750]
    void Grow(unsigned int uiCapacity);
    // src: GUESS (confidence: low) [0x00533a50]
    void Append(void* const& pValue, unsigned int uiCount);

    // src: GUESS (confidence: low)
    void** m_ppFree;
    // src: GUESS (confidence: low)
    unsigned int m_uiSize;
    // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;
};

void ObjectPool_006a4750::Append(void* const& pValue, unsigned int uiCount)
{
    uiCount += m_uiSize;
    if (uiCount > m_uiCapacity)
        Grow(uiCount);
    for (unsigned int i = m_uiSize; i < uiCount; ++i)
    {
        void** ppSlot = m_ppFree + i;
        if (ppSlot)
            *ppSlot = pValue;
    }
    m_uiSize = uiCount;
}