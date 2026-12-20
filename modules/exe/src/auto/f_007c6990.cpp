// c5d-cflags: -/EHsc -/GL
// c5d-pch: string
// Constructor: a message of type 0x2c, marked with the flag at +4, holding a value, a copy of the
// given text (taken by value, cut to 255 characters when longer than 256) and two more values.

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
class FlaggedMessage_007c6990 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    FlaggedMessage_007c6990(int iType) : Unk_00b859ac(iType)
    {
        m_b04 = true;
    }
};

// src: GUESS (confidence: low) [0x009c03fc]
class NetMessage_007c6990 : public FlaggedMessage_007c6990
{
public:
    // src: GUESS (confidence: low) [0x007c6990]
    NetMessage_007c6990(int iArg0, std::string strText, int iArg2, int iArg3);
    // src: GUESS (confidence: low)
    virtual void Unused0();

    // src: GUESS (confidence: low)
    int m_i30;
    // src: GUESS (confidence: low)
    std::string m_strText;
    // src: GUESS (confidence: low)
    int m_i50;
    // src: GUESS (confidence: low)
    int m_i54;
};

NetMessage_007c6990::NetMessage_007c6990(int iArg0, std::string strText, int iArg2, int iArg3)
    : FlaggedMessage_007c6990(0x2c), m_i30(iArg0)
{
    m_i50 = iArg2;
    m_i54 = iArg3;
    m_strText = strText;
    if (m_strText.size() > 0x100)
        m_strText[0xff] = 0;
}
