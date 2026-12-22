// c5d-cflags: -/GL -/EHsc
// Constructor of a tree of 2n + 1 entries, with the first n set to a starting value.

// src: GUESS (confidence: low)
struct Elem_00631390
{
    int m_iFirst;   // src: GUESS (confidence: low)
    int m_iSecond;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Vector_00631390
{
public:
    // src: GUESS (confidence: low) [0x0062bbb0]
    Vector_00631390(unsigned int uiStartingMaxSize);
    // src: GUESS (confidence: low) [0x0062c360]
    void GrowSize(unsigned int uiFit);
    // src: GUESS (confidence: low)
    __forceinline void Resize(unsigned int uiSize)
    {
        if (m_uiMax < uiSize)
            GrowSize(uiSize);
        m_uiSize = uiSize < m_uiMax ? uiSize : m_uiMax;
    }
    // src: GUESS (confidence: low)
    __forceinline Elem_00631390& operator[](unsigned int ui) { return m_pData[ui]; }
    Elem_00631390* m_pData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;   // src: GUESS (confidence: low)
    unsigned int m_uiMax;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Tree_00631390
{
public:
    // src: GUESS (confidence: low) [0x00631390]
    Tree_00631390(unsigned int uiCount, Elem_00631390 kStart);
    unsigned int m_ui00;       // src: GUESS (confidence: low)
    unsigned int m_ui04;       // src: GUESS (confidence: low)
    unsigned int m_uiCount;    // src: GUESS (confidence: low)
    Vector_00631390 m_kElems;  // +0x0c, src: GUESS (confidence: low)
};

Tree_00631390::Tree_00631390(unsigned int uiCount, Elem_00631390 kStart)
    : m_ui00(0), m_ui04(0), m_uiCount(uiCount), m_kElems(uiCount * 2 + 1)
{
    m_kElems.Resize(uiCount * 2 + 1);
    for (unsigned int i = 0; i < uiCount; ++i)
        m_kElems[i] = kStart;
}
