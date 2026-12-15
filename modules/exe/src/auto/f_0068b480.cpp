#define V4(n) virtual void v##n##_0(); virtual void v##n##_1(); virtual void v##n##_2(); virtual void v##n##_3();
#define V16(n) V4(n##_0) V4(n##_1) V4(n##_2) V4(n##_3)

// src: GUESS (confidence: low)
class Unk_0068b480
{
public:
    V16(0) V16(1) V4(2) V4(3) V4(4) virtual void v2f_0(); virtual void v2f_1(); virtual void v2f_2();
    // src: GUESS (confidence: low)
    virtual void SetValueBC(float f);   // +0xbc

    // src: GUESS (confidence: low) [0x0068b480]
    void Reset();

    char m_pad04[0x3c];
    // src: GUESS (confidence: low)
    unsigned int m_uiFlags;     // +0x40
    char m_pad44[0x40];
    // src: GUESS (confidence: low)
    float m_f84;                // +0x84
    char m_pad88[8];
    // src: GUESS (confidence: low)
    float m_f90;                // +0x90
    // src: GUESS (confidence: low)
    float m_f94;                // +0x94
    char m_pad98[4];
    // src: GUESS (confidence: low)
    int m_i9c;                  // +0x9c
};

void Unk_0068b480::Reset()
{
    m_uiFlags |= 0x800000;
    m_f84 = 1.0f;
    if (m_i9c == 2)
        m_uiFlags |= 0x400000;
    if (m_f90 != 0.0f)
        m_f94 = m_f90;
    else
        m_f94 = 0.0f;
    SetValueBC(1.0f);
}
