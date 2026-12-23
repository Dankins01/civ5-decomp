// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
class Base_00572d80 {
public:
    // src: GUESS (confidence: low) [0x00850fb0]
    Base_00572d80();
    int m_ai00[32];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vector_00572d80 {
    Vector_00572d80() : m_uiCount(0), m_uiCapacity(0) { m_pvData = 0; }
    void* m_pvData;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Renderer_00572d80 : public Base_00572d80 {
public:
    // src: GUESS (confidence: low) [0x00572d80]
    Renderer_00572d80();
private:
    Vector_00572d80 m_kA;  // src: GUESS (confidence: low)
    Vector_00572d80 m_kB;  // src: GUESS (confidence: low)
    Vector_00572d80 m_kC;  // src: GUESS (confidence: low)
    Vector_00572d80 m_kD;  // src: GUESS (confidence: low)
    Vector_00572d80 m_kE;  // src: GUESS (confidence: low)
};
Renderer_00572d80::Renderer_00572d80()
{
}
