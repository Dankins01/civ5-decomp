// Constructor: a message of type 0x7a, marked with the flag at +4; also clears the global limit.
// The argument isn't used.

// src: GUESS (confidence: low) [0x02c63de4]
extern int g_limit_02c63de4;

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
class FlaggedMessage_007bf030 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    FlaggedMessage_007bf030(int iType) : Unk_00b859ac(iType)
    {
        m_b04 = true;
    }
};

// src: GUESS (confidence: low) [0x009bfe84]
class NetMessage_007bf030 : public FlaggedMessage_007bf030
{
public:
    // src: GUESS (confidence: low) [0x007bf030]
    NetMessage_007bf030(int /*iUnused*/);
    // src: GUESS (confidence: low)
    virtual void Unused0();
};

NetMessage_007bf030::NetMessage_007bf030(int /*iUnused*/)
    : FlaggedMessage_007bf030(0x7a)
{
    g_limit_02c63de4 = 0;
}
