// c5d-cflags: -/GL
// src: GUESS (confidence: low)
struct Bounds_0062dc80 {
    Bounds_0062dc80(const Bounds_0062dc80& kOther)
        : m_iLeft(kOther.m_iLeft), m_iTop(kOther.m_iTop), m_iRight(kOther.m_iRight), m_iBottom(kOther.m_iBottom) {}
    int m_iLeft;  // src: GUESS (confidence: low)
    int m_iTop;  // src: GUESS (confidence: low)
    int m_iRight;  // src: GUESS (confidence: low)
    int m_iBottom;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Target_0062dc80 {
    int m_i0;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0062d8f0]
void Query_0062dc80(Bounds_0062dc80 kBounds, int iFlags, Target_0062dc80** ppkTarget);

// src: GUESS (confidence: low)
class Object_0062dc80 {
public:
    // src: GUESS (confidence: low) [0x0062dc80]
    void Query(const Bounds_0062dc80& kBounds, int iFlags);
private:
    int m_ai0[12];  // src: GUESS (confidence: low)
    Target_0062dc80 m_kTarget;  // src: GUESS (confidence: low)
};

void Object_0062dc80::Query(const Bounds_0062dc80& kBounds, int iFlags)
{
    Target_0062dc80* pkTarget = &m_kTarget;
    Query_0062dc80(kBounds, iFlags, &pkTarget);
}
