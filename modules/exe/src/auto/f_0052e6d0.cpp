// c5d-cflags: -/EHsc -/arch:SSE2
// src: GUESS (confidence: low)
struct Elem_0052e6d0 {
    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Vector_0052e6d0 {
public:
    Vector_0052e6d0() : m_pkData(0), m_uiCount(0), m_uiCapacity(0) {}
    Vector_0052e6d0(unsigned int uiSize) : m_pkData(0), m_uiCount(0), m_uiCapacity(0)
    {
        m_pkData = Alloc(uiSize);
        Resize(uiSize);
    }
    // src: GUESS (confidence: low) [0x0051b180]
    Elem_0052e6d0* Alloc(unsigned int uiSize);
    // src: GUESS (confidence: low) [0x00529e00]
    void GrowSize(unsigned int uiSize);
    void Resize(unsigned int uiSize)
    {
        if (m_uiCapacity < uiSize)
            GrowSize(uiSize);
        m_uiCount = uiSize < m_uiCapacity ? uiSize : m_uiCapacity;
    }
    Elem_0052e6d0* m_pkData;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Ring_0052e6d0 {
public:
    // src: GUESS (confidence: low) [0x0052e6d0]
    Ring_0052e6d0(unsigned int uiSize, Elem_0052e6d0 kFill);
private:
    int m_iFirst;  // src: GUESS (confidence: low)
    int m_iLast;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    Vector_0052e6d0 m_kElems;  // src: GUESS (confidence: low)
};
Ring_0052e6d0::Ring_0052e6d0(unsigned int uiSize, Elem_0052e6d0 kFill) : m_iFirst(0), m_iLast(0), m_uiSize(uiSize), m_kElems(uiSize * 2 + 1)
{
    for (unsigned int i = 0; i < uiSize; ++i)
        m_kElems.m_pkData[i] = kFill;
}
