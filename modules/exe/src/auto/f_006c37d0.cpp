// c5d-cflags: -/GL
// Constructor of a small object (vtable 0x00983f1c) with fourteen floats that start as 0 or 1, a
// size of 10 and four cleared ints.

// src: GUESS (confidence: low)
struct Tail_006c37d0
{
    Tail_006c37d0() : m_iSize(10), m_i40(0), m_i44(0), m_i48(0), m_i4c(0) {}
    int m_iSize;  // +0x3c, src: GUESS (confidence: low)
    int m_i40;    // src: GUESS (confidence: low)
    int m_i44;    // src: GUESS (confidence: low)
    int m_i48;    // src: GUESS (confidence: low)
    int m_i4c;    // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00983f1c]
class Params_006c37d0
{
public:
    // src: GUESS (confidence: low) [0x006c37d0]
    Params_006c37d0();
    // src: GUESS (confidence: low)
    virtual void Unknown0();

    float m_f04;  // src: GUESS (confidence: low)
    float m_f08;  // src: GUESS (confidence: low)
    float m_f0c;  // src: GUESS (confidence: low)
    float m_f10;  // src: GUESS (confidence: low)
    float m_f14;  // src: GUESS (confidence: low)
    float m_f18;  // src: GUESS (confidence: low)
    float m_f1c;  // src: GUESS (confidence: low)
    float m_f20;  // src: GUESS (confidence: low)
    float m_f24;  // src: GUESS (confidence: low)
    float m_f28;  // src: GUESS (confidence: low)
    float m_f2c;  // src: GUESS (confidence: low)
    float m_f30;  // src: GUESS (confidence: low)
    float m_f34;  // src: GUESS (confidence: low)
    float m_f38;  // src: GUESS (confidence: low)
    Tail_006c37d0 m_kTail;  // +0x3c, src: GUESS (confidence: low)
};

Params_006c37d0::Params_006c37d0()
    : m_f04(1.0f), m_f08(0.0f), m_f0c(0.0f), m_f10(1.0f), m_f14(1.0f), m_f18(1.0f), m_f1c(1.0f),
      m_f20(1.0f), m_f24(0.0f), m_f28(0.0f), m_f2c(0.0f), m_f30(0.0f), m_f34(0.0f), m_f38(0.0f)
{
}
