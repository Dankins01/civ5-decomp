// c5d-cflags: -/EHsc
#include <new>
// src: GUESS (confidence: low)
class Base_00599d70 {
public:
    // src: GUESS (confidence: low) [0x007e3fc0]
    Base_00599d70();
    int m_ai00[12];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Elem_00599d70 : public Base_00599d70 {
    int m_iNext;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Vector_00599d70 {
public:
    void Resize(unsigned int uiSize)
    {
        if (m_uiCapacity < uiSize)
            Grow(uiSize);
        m_uiCount = uiSize < m_uiCapacity ? uiSize : m_uiCapacity;
    }
    // src: GUESS (confidence: low) [0x00598020]
    void Grow(unsigned int uiSize);
    Elem_00599d70* m_pkData;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Pool_00599d70 {
public:
    void Init();
private:
    Vector_00599d70 m_kElems;  // src: GUESS (confidence: low)
    int m_iFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00599d70]
void Pool_00599d70::Init()
{
    m_kElems.Resize(2000);
    for (unsigned int i = 0; i < 2000; ++i)
    {
        new (&m_kElems.m_pkData[i]) Base_00599d70;
        m_kElems.m_pkData[i].m_iNext = i + 1;
    }
    m_kElems.m_pkData[1999].m_iNext = -1;
    m_iFree = 0;
}
