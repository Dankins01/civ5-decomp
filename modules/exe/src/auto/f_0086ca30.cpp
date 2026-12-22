// c5d-cflags: -/EHsc +/D_SECURE_SCL=0
#include <vector>
// src: GUESS (confidence: low)
struct Elem_0086ca30 {
    // src: GUESS (confidence: low) [0x0087e2a0]
    void Update(float fTime);
    int m_ai0[7];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Elems_0086ca30 {
public:
    // src: GUESS (confidence: low) [0x0086ca30]
    void Update(float fTime);
private:
    int m_ai0[4084];  // src: GUESS (confidence: low)
    std::vector<Elem_0086ca30> m_kElems;  // src: GUESS (confidence: low)
};

void Elems_0086ca30::Update(float fTime)
{
    unsigned int uiCount = m_kElems.size();
    for (unsigned int i = 0; i < uiCount; ++i)
        m_kElems[i].Update(fTime);
}
