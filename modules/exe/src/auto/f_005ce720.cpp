// c5d-cflags: -/EHsc
#include <new>
// src: GUESS (confidence: low)
struct Elem_005ce720 {
    // src: GUESS (confidence: low) [0x005cd840]
    Elem_005ce720(const Elem_005ce720& kOther);
    void SetUsed() { m_bUsed = 1; }
    unsigned int m_uiNext;  // src: GUESS (confidence: low)
    unsigned int m_uiPrevious : 31;
    unsigned int m_bUsed : 1;
    int m_ai08[0x113];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Vector_005ce720 {
public:
    // src: GUESS (confidence: low) [0x005cdc30]
    unsigned int PushBack(const Elem_005ce720& kElem);
    Elem_005ce720& operator[](unsigned int i) { return m_pkData[i]; }
    unsigned int GetSize() const { return m_uiCount; }
private:
    Elem_005ce720* m_pkData;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Pool_005ce720 {
public:
    unsigned int Add(const Elem_005ce720& kElem);
private:
    unsigned int AddNew(const Elem_005ce720& kElem)
    {
        unsigned int uiIndex = m_kElems.GetSize();
        m_kElems[m_kElems.PushBack(kElem)].SetUsed();
        return uiIndex;
    }
    unsigned int m_uiFree;  // src: GUESS (confidence: low)
    unsigned int m_uiUsed;  // src: GUESS (confidence: low)
    Vector_005ce720 m_kElems;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x005ce720]
unsigned int Pool_005ce720::Add(const Elem_005ce720& kElem)
{
    unsigned int uiIndex = m_uiFree;
    if (uiIndex == 0xfffffff)
    {
        uiIndex = AddNew(kElem);
    }
    else
    {
        Elem_005ce720* pkElem = &m_kElems[uiIndex];
        m_uiFree = pkElem->m_uiNext;
        new (pkElem) Elem_005ce720(kElem);
        pkElem->SetUsed();
    }
    ++m_uiUsed;
    return uiIndex;
}
