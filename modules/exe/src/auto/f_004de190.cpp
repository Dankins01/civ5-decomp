// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Adds a 24-byte element to a pool: reuses the first free slot, or adds one at the end, and returns its index.
#include <new>

// src: GUESS (confidence: low)
struct Data_004de190
{
    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
    int m_iD;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Elem_004de190
{
    unsigned int m_uiNext;           // src: GUESS (confidence: low)
    unsigned int m_uiPrevious : 31;  // src: GUESS (confidence: low)
    unsigned int m_bUsed : 1;        // src: GUESS (confidence: low)
    Data_004de190 m_kData;           // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Vector_004de190
{
public:
    // src: GUESS (confidence: low) [0x004ddb40]
    unsigned int push_back(const Elem_004de190& kElem);
    // src: GUESS (confidence: low)
    __forceinline unsigned int size() const { return m_uiSize; }
    // src: GUESS (confidence: low)
    __forceinline Elem_004de190& operator[](unsigned int ui) { return m_pData[ui]; }
    Elem_004de190* m_pData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;   // src: GUESS (confidence: low)
    unsigned int m_uiMax;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Pool_004de190
{
public:
    // src: GUESS (confidence: low) [0x004de190]
    unsigned int Alloc(const Elem_004de190& kElem);
    unsigned int m_uiFirstEmpty;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;        // src: GUESS (confidence: low)
    Vector_004de190 m_kElems;     // src: GUESS (confidence: low)
};

unsigned int Pool_004de190::Alloc(const Elem_004de190& kElem)
{
    unsigned int uiSlot;
    if (m_uiFirstEmpty == 0x0fffffff)
    {
        uiSlot = m_kElems.size();
        Elem_004de190& kNew = m_kElems[m_kElems.push_back(kElem)];
        kNew.m_bUsed = 1;
    }
    else
    {
        uiSlot = m_uiFirstEmpty;
        Elem_004de190& kSlot = m_kElems[uiSlot];
        m_uiFirstEmpty = kSlot.m_uiNext;
        kSlot = kElem;
        kSlot.m_bUsed = 1;
    }
    ++m_uiSize;
    return uiSlot;
}
