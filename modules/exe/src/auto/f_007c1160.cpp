// Constructor: a message of type 0x28 holding the given values.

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

// src: GUESS (confidence: low) [0x009c03c0]
class NetMessage_007c1160 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low) [0x007c1160]
    NetMessage_007c1160(int iArg0, int iArg1, int iArg2, int iArg3, int iArg4, int iArg5);
    // src: GUESS (confidence: low)
    virtual void Unused0();

    // src: GUESS (confidence: low)
    int m_i30;
    // src: GUESS (confidence: low)
    int m_i34;
    // src: GUESS (confidence: low)
    int m_i38;
    // src: GUESS (confidence: low)
    int m_i3c;
    // src: GUESS (confidence: low)
    int m_i40;
    // src: GUESS (confidence: low)
    int m_i44;
};

NetMessage_007c1160::NetMessage_007c1160(int iArg0, int iArg1, int iArg2, int iArg3, int iArg4, int iArg5)
    : Unk_00b859ac(0x28), m_i30(iArg0), m_i34(iArg1), m_i38(iArg2), m_i3c(iArg3), m_i40(iArg4), m_i44(iArg5)
{
}
