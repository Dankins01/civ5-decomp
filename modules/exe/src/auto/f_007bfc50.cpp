// Constructor: a message of type 0x9b holding the given values.

// src: GUESS (confidence: low)
class Unk_00b859ac
{
public:
    // src: GUESS (confidence: low) [0x00422ed0]
    Unk_00b859ac(int iType);
    // src: GUESS (confidence: low)
    virtual void Unused0();

    // src: GUESS (confidence: low)
    bool m_b04;
    // src: GUESS (confidence: low)
    bool m_b05;
    // src: GUESS (confidence: low)
    int m_i08;
    // src: GUESS (confidence: low)
    int m_i0c;
    // src: GUESS (confidence: low)
    int m_iType;
    // src: GUESS (confidence: low)
    int m_i14;
    // src: GUESS (confidence: low)
    int m_i18;
    // src: GUESS (confidence: low)
    int m_i1c;
    // src: GUESS (confidence: low)
    int m_i20;
    // src: GUESS (confidence: low)
    int m_i24;
    // src: GUESS (confidence: low)
    int m_i28;
    // src: GUESS (confidence: low)
    bool m_b2c;
};

// src: GUESS (confidence: low)
class FlaggedMessage_00422ed0 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    FlaggedMessage_00422ed0(int iType) : Unk_00b859ac(iType) { m_b04 = true; }
};

// src: GUESS (confidence: low) [0x009c00a0]
class NetMessage_007bfc50 : public FlaggedMessage_00422ed0
{
public:
    // src: GUESS (confidence: low) [0x007bfc50]
    NetMessage_007bfc50(int iArg0, bool bArg1);
    // src: GUESS (confidence: low)
    virtual void Unused0();

    // src: GUESS (confidence: low)
    int m_i30;
    // src: GUESS (confidence: low)
    bool m_b34;
};

NetMessage_007bfc50::NetMessage_007bfc50(int iArg0, bool bArg1)
    : FlaggedMessage_00422ed0(0x9b), m_i30(iArg0), m_b34(bArg1)
{
}
