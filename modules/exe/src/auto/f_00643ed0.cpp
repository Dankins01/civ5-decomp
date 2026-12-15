// c5d-cflags: -/arch:SSE2
// Copies a parameter block member by member.

// src: GUESS (confidence: low)
class Params_00643ed0
{
public:
    // src: GUESS (confidence: low) [0x00643ed0]
    Params_00643ed0& operator=(const Params_00643ed0& o);

    // src: GUESS (confidence: low)
    bool m_bEnabled;  // +0x0
    // src: GUESS (confidence: low)
    int m_i04;        // +0x4
    // src: GUESS (confidence: low)
    int m_i08;        // +0x8
    // src: GUESS (confidence: low)
    int m_i0c;        // +0xc
    // src: GUESS (confidence: low)
    int m_i10;        // +0x10
    // src: GUESS (confidence: low)
    int m_i14;        // +0x14
    // src: GUESS (confidence: low)
    int m_i18;        // +0x18
    // src: GUESS (confidence: low)
    int m_i1c;        // +0x1c
    // src: GUESS (confidence: low)
    float m_f20;      // +0x20
    // src: GUESS (confidence: low)
    float m_f24;      // +0x24
    // src: GUESS (confidence: low)
    float m_f28;      // +0x28
    // src: GUESS (confidence: low)
    float m_f2c;      // +0x2c
    // src: GUESS (confidence: low)
    float m_f30;      // +0x30
    // src: GUESS (confidence: low)
    float m_f34;      // +0x34
    // src: GUESS (confidence: low)
    float m_f38;      // +0x38
    // src: GUESS (confidence: low)
    float m_f3c;      // +0x3c
    // src: GUESS (confidence: low)
    float m_f40;      // +0x40
    // src: GUESS (confidence: low)
    float m_f44;      // +0x44
    // src: GUESS (confidence: low)
    float m_f48;      // +0x48
    // src: GUESS (confidence: low)
    float m_f4c;      // +0x4c
    // src: GUESS (confidence: low)
    float m_f50;      // +0x50
    // src: GUESS (confidence: low)
    int m_i54;        // +0x54
    // src: GUESS (confidence: low)
    int m_i58;        // +0x58
};

Params_00643ed0& Params_00643ed0::operator=(const Params_00643ed0& o)
{
    m_bEnabled = o.m_bEnabled;
    m_i04 = o.m_i04;
    m_i08 = o.m_i08;
    m_i0c = o.m_i0c;
    m_i10 = o.m_i10;
    m_i14 = o.m_i14;
    m_i18 = o.m_i18;
    m_i1c = o.m_i1c;
    m_f20 = o.m_f20;
    m_f24 = o.m_f24;
    m_f28 = o.m_f28;
    m_f2c = o.m_f2c;
    m_f30 = o.m_f30;
    m_f34 = o.m_f34;
    m_f38 = o.m_f38;
    m_f3c = o.m_f3c;
    m_f40 = o.m_f40;
    m_f44 = o.m_f44;
    m_f48 = o.m_f48;
    m_f4c = o.m_f4c;
    m_f50 = o.m_f50;
    m_i54 = o.m_i54;
    m_i58 = o.m_i58;
    return *this;
}
