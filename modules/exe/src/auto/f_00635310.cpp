// c5d-cflags: -/EHsc -/GL
// Adds an entry with a small point array to a pool: reuses the first free slot, or adds one at the end, and returns
// its index.
#include <new>

// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// src: GUESS (confidence: low)
class StaticArray_00634b00
{
public:
    // src: GUESS (confidence: low) [0x00634b00]
    StaticArray_00634b00(const StaticArray_00634b00& kOther);
    // src: GUESS (confidence: low)
    __forceinline ~StaticArray_00634b00()
    {
        if (m_pPoints != (void*)m_acBuffer)
            FireFreeAligned(m_pPoints);
    }
    void* m_pPoints;          // src: GUESS (confidence: low)
    unsigned int m_uiCount;   // src: GUESS (confidence: low)
    unsigned int m_uiMax;     // src: GUESS (confidence: low)
    char m_acBuffer[0x30];    // +0x0c, src: GUESS (confidence: low)
    bool m_bResized;          // +0x3c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Data_00635310
{
    StaticArray_00634b00 m_kPoints;  // src: GUESS (confidence: low)
    bool m_b40;                      // +0x40, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Link_00635310
{
    bool m_bDeleted;        // src: GUESS (confidence: low)
    unsigned int m_uiNext;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Elem_00635310
{
    Link_00635310 m_kLink;  // src: GUESS (confidence: low)
    Data_00635310 m_kData;  // +0x08, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Vector_00635310
{
public:
    // src: GUESS (confidence: low) [0x00635250]
    unsigned int push_back(const Elem_00635310& kElem);
    // src: GUESS (confidence: low)
    __forceinline unsigned int size() const { return m_uiSize; }
    // src: GUESS (confidence: low)
    __forceinline Elem_00635310& operator[](unsigned int ui) { return m_pData[ui]; }
    Elem_00635310* m_pData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;   // src: GUESS (confidence: low)
    unsigned int m_uiMax;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Pool_00635310
{
public:
    // src: GUESS (confidence: low) [0x00635310]
    unsigned int Alloc(const Elem_00635310& kElem);
    unsigned int m_uiFirstEmpty;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;        // src: GUESS (confidence: low)
    Vector_00635310 m_kElems;     // src: GUESS (confidence: low)
};

unsigned int Pool_00635310::Alloc(const Elem_00635310& kElem)
{
    unsigned int uiSlot;
    if (m_uiFirstEmpty == 0x0fffffff)
    {
        uiSlot = m_kElems.size();
        m_kElems[m_kElems.push_back(kElem)].m_kLink.m_bDeleted = false;
    }
    else
    {
        uiSlot = m_uiFirstEmpty;
        Elem_00635310& kSlot = m_kElems[uiSlot];
        m_uiFirstEmpty = kSlot.m_kLink.m_uiNext;
        kSlot.~Elem_00635310();
        new (&kSlot) Elem_00635310(kElem);
        kSlot.m_kLink.m_bDeleted = false;
    }
    ++m_uiSize;
    return uiSlot;
}
