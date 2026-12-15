// Copy assignment of a settings record: three handles that skip self-assignment, five ints,
// thirteen flags and a packed word of small fields.

// src: GUESS (confidence: low)
struct Handle_0060b9c0
{
    Handle_0060b9c0& operator=(const Handle_0060b9c0& kOther)
    {
        if (this != &kOther)
            m_iValue = kOther.m_iValue;
        return *this;
    }

    // src: GUESS (confidence: low)
    int m_iValue;
};

// src: GUESS (confidence: low)
struct Settings_0060b9c0
{
    // src: GUESS (confidence: low) [0x0060b9c0]
    Settings_0060b9c0& operator=(const Settings_0060b9c0& kOther);

    // src: GUESS (confidence: low)
    Handle_0060b9c0 m_kHandle0;         // +0x00
    // src: GUESS (confidence: low)
    Handle_0060b9c0 m_kHandle4;         // +0x04
    // src: GUESS (confidence: low)
    Handle_0060b9c0 m_kHandle8;         // +0x08
    // src: GUESS (confidence: low)
    int m_ai[5];                        // +0x0c
    // src: GUESS (confidence: low)
    bool m_b20;                      // +0x20
    // src: GUESS (confidence: low)
    bool m_b21;                      // +0x21
    // src: GUESS (confidence: low)
    bool m_b22;                      // +0x22
    // src: GUESS (confidence: low)
    bool m_b23;                      // +0x23
    // src: GUESS (confidence: low)
    bool m_b24;                      // +0x24
    // src: GUESS (confidence: low)
    bool m_b25;                      // +0x25
    // src: GUESS (confidence: low)
    bool m_b26;                      // +0x26
    // src: GUESS (confidence: low)
    bool m_b27;                      // +0x27
    // src: GUESS (confidence: low)
    bool m_b28;                      // +0x28
    // src: GUESS (confidence: low)
    bool m_b29;                      // +0x29
    // src: GUESS (confidence: low)
    bool m_b2a;                      // +0x2a
    // src: GUESS (confidence: low)
    bool m_b2b;                      // +0x2b
    // src: GUESS (confidence: low)
    bool m_b2c;                      // +0x2c
    // src: GUESS (confidence: low)
    unsigned m_uiA : 3;
    // src: GUESS (confidence: low)
    unsigned m_uiB : 1;
    // src: GUESS (confidence: low)
    unsigned m_uiC : 2;
    // src: GUESS (confidence: low)
    unsigned m_uiD : 2;
    // src: GUESS (confidence: low)
    unsigned m_uiE : 3;
    // src: GUESS (confidence: low)
    unsigned m_uiF : 3;                               // +0x30
};

Settings_0060b9c0& Settings_0060b9c0::operator=(const Settings_0060b9c0& kOther)
{
    m_kHandle0 = kOther.m_kHandle0;
    m_kHandle4 = kOther.m_kHandle4;
    m_kHandle8 = kOther.m_kHandle8;
    m_ai[0] = kOther.m_ai[0];
    m_ai[1] = kOther.m_ai[1];
    m_ai[2] = kOther.m_ai[2];
    m_ai[3] = kOther.m_ai[3];
    m_ai[4] = kOther.m_ai[4];
    m_b20 = kOther.m_b20;
    m_b21 = kOther.m_b21;
    m_b22 = kOther.m_b22;
    m_b23 = kOther.m_b23;
    m_b24 = kOther.m_b24;
    m_b25 = kOther.m_b25;
    m_b26 = kOther.m_b26;
    m_b27 = kOther.m_b27;
    m_b28 = kOther.m_b28;
    m_b29 = kOther.m_b29;
    m_b2a = kOther.m_b2a;
    m_b2b = kOther.m_b2b;
    m_b2c = kOther.m_b2c;
    m_uiA = kOther.m_uiA;
    m_uiB = kOther.m_uiB;
    m_uiC = kOther.m_uiC;
    m_uiD = kOther.m_uiD;
    m_uiE = kOther.m_uiE;
    m_uiF = kOther.m_uiF;
    return *this;
}
