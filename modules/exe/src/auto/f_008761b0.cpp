// c5d-cflags: -/arch:SSE2
// Copies a settings block (everything but the vptr).

// src: GUESS (confidence: low)
class Settings_008761b0
{
public:
    virtual ~Settings_008761b0();

    // src: GUESS (confidence: low) [0x008761b0]
    Settings_008761b0& operator=(const Settings_008761b0& o);

    // src: GUESS (confidence: low)
    int m_i04;          // +0x4
    // src: GUESS (confidence: low)
    int m_i08;          // +0x8
    // src: GUESS (confidence: low)
    bool m_b0c;         // +0xc
    // src: GUESS (confidence: low)
    bool m_b0d;         // +0xd
    // src: GUESS (confidence: low)
    bool m_b0e;         // +0xe
    // src: GUESS (confidence: low)
    bool m_b0f;         // +0xf
    // src: GUESS (confidence: low)
    bool m_b10;         // +0x10
    // src: GUESS (confidence: low)
    bool m_b11;         // +0x11
    // src: GUESS (confidence: low)
    float m_f14;        // +0x14
    // src: GUESS (confidence: low)
    float m_f18;        // +0x18
    // src: GUESS (confidence: low)
    bool m_b1c;         // +0x1c
    // src: GUESS (confidence: low)
    bool m_b1d;         // +0x1d
    // src: GUESS (confidence: low)
    short m_s1e;        // +0x1e
    // src: GUESS (confidence: low)
    int m_i20;          // +0x20
    // src: GUESS (confidence: low)
    int m_i24;          // +0x24
    // src: GUESS (confidence: low)
    int m_i28;          // +0x28
    // src: GUESS (confidence: low)
    int m_i2c;          // +0x2c
    // src: GUESS (confidence: low)
    int m_i30;          // +0x30
    // src: GUESS (confidence: low)
    float m_f34;        // +0x34
    // src: GUESS (confidence: low)
    int m_i38;          // +0x38
};

Settings_008761b0& Settings_008761b0::operator=(const Settings_008761b0& o)
{
    m_i04 = o.m_i04;
    m_i08 = o.m_i08;
    m_b0c = o.m_b0c;
    m_b0d = o.m_b0d;
    m_b0e = o.m_b0e;
    m_b0f = o.m_b0f;
    m_b10 = o.m_b10;
    m_b11 = o.m_b11;
    m_f14 = o.m_f14;
    m_f18 = o.m_f18;
    m_b1c = o.m_b1c;
    m_b1d = o.m_b1d;
    m_s1e = o.m_s1e;
    m_i20 = o.m_i20;
    m_i24 = o.m_i24;
    m_i28 = o.m_i28;
    m_i2c = o.m_i2c;
    m_i30 = o.m_i30;
    m_f34 = o.m_f34;
    m_i38 = o.m_i38;
    return *this;
}
