// Constructor: a message of type 0xa0 holding two values, marked with the flag at +4.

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

// The flag at +4 is set before the message's own virtual table goes in, so it belongs to a base
// class between the two.
// src: GUESS (confidence: low)
class FlaggedMessage_007bfcb0 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    FlaggedMessage_007bfcb0(int iType) : Unk_00b859ac(iType)
    {
        m_b04 = true;
    }
};

// src: GUESS (confidence: low) [0x009c00b4]
class NetMessage_007bfcb0 : public FlaggedMessage_007bfcb0
{
public:
    // src: GUESS (confidence: low) [0x007bfcb0]
    NetMessage_007bfcb0(float fArg0, float fArg1);
    // src: GUESS (confidence: low)
    virtual void Unused0();

    // src: GUESS (confidence: low)
    float m_f30;
    // src: GUESS (confidence: low)
    float m_f34;
};

NetMessage_007bfcb0::NetMessage_007bfcb0(float fArg0, float fArg1)
    : FlaggedMessage_007bfcb0(0xa0), m_f30(fArg0), m_f34(fArg1)
{
}
