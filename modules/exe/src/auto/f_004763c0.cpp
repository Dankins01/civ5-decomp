// c5d-cflags: -/EHsc
// src: GUESS (confidence: low) [0x060274d8]
extern double g_kEmpty_004763c0;

// src: GUESS (confidence: low)
class Part_004763c0 {
public:
    // src: GUESS (confidence: low) [0x0046ab70]
    Part_004763c0();
private:
    int m_ai0[14];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_004763c0 {
public:
    // src: GUESS (confidence: low) [0x004763c0]
    Object_004763c0();
    virtual ~Object_004763c0();
private:
    bool m_b4;  // src: GUESS (confidence: low)
    bool m_b5;  // src: GUESS (confidence: low)
    bool m_b6;  // src: GUESS (confidence: low)
    Part_004763c0 m_kPart;  // src: GUESS (confidence: low)
    void* m_pText;  // src: GUESS (confidence: low)
};

Object_004763c0::Object_004763c0() : m_b4(false), m_b5(false), m_b6(false), m_pText(&g_kEmpty_004763c0)
{
}
