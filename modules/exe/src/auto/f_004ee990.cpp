// src: GUESS (confidence: low)
struct Matrix_004ee990 {
    float m_af00[16];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Elem_004ee990 {
    Elem_004ee990(const Elem_004ee990& kOther) : m_bA(kOther.m_bA), m_uiB(kOther.m_uiB), m_i04(kOther.m_i04), m_f08(kOther.m_f08), m_f0C(kOther.m_f0C), m_kMatrix(kOther.m_kMatrix), m_i50(kOther.m_i50) {}
    unsigned int m_bA : 1;
    unsigned int m_uiB : 31;
    int m_i04;  // src: GUESS (confidence: low)
    float m_f08;  // src: GUESS (confidence: low)
    float m_f0C;  // src: GUESS (confidence: low)
    Matrix_004ee990 m_kMatrix;  // src: GUESS (confidence: low)
    int m_i50;  // src: GUESS (confidence: low)
};
#include <new>
// src: GUESS (confidence: low)
class List_004ee990 {
public:
    unsigned int Add(const Elem_004ee990& kElem);
private:
    // src: GUESS (confidence: low) [0x004ee680]
    void Grow(unsigned int uiSize);
    Elem_004ee990* m_pkData;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004ee990]
unsigned int List_004ee990::Add(const Elem_004ee990& kElem)
{
    if (m_uiCount == m_uiCapacity)
        Grow(m_uiCapacity);
    new (&m_pkData[m_uiCount]) Elem_004ee990(kElem);
    return m_uiCount++;
}
