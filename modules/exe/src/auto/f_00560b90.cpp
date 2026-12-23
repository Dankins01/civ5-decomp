// src: GUESS (confidence: low)
struct Vector_00560b90 {
    Vector_00560b90(const Vector_00560b90& kOther) : m_fX(kOther.m_fX), m_fY(kOther.m_fY), m_fZ(kOther.m_fZ) {}
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fZ;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Elem_00560b90 {
    Elem_00560b90(const Elem_00560b90& kOther) : m_kA(kOther.m_kA), m_kB(kOther.m_kB), m_kC(kOther.m_kC) {}
    Vector_00560b90 m_kA;  // src: GUESS (confidence: low)
    Vector_00560b90 m_kB;  // src: GUESS (confidence: low)
    Vector_00560b90 m_kC;  // src: GUESS (confidence: low)
};
#include <new>
// src: GUESS (confidence: low)
class List_00560b90 {
public:
    unsigned int Add(const Elem_00560b90& kElem);
private:
    // src: GUESS (confidence: low) [0x00560ab0]
    void Grow(unsigned int uiSize);
    Elem_00560b90* m_pkData;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00560b90]
unsigned int List_00560b90::Add(const Elem_00560b90& kElem)
{
    if (m_uiCount == m_uiCapacity)
        Grow(m_uiCapacity);
    new (&m_pkData[m_uiCount]) Elem_00560b90(kElem);
    return m_uiCount++;
}
