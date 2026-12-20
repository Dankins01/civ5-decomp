// Constructor: a message of type 0x96 with its three values at +0x34 cleared.

// Three values that start cleared.
// src: GUESS (confidence: low)
struct Values_007d0be0
{
    // src: GUESS (confidence: low)
    Values_007d0be0() : m_i0(0), m_i4(0), m_i8(0) {}

    // src: GUESS (confidence: low)
    int m_i0;
    // src: GUESS (confidence: low)
    int m_i4;
    // src: GUESS (confidence: low)
    int m_i8;
};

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

// src: GUESS (confidence: low) [0x009c099c]
class NetMessage_007d0be0 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low) [0x007d0be0]
    NetMessage_007d0be0();
    // src: GUESS (confidence: low)
    virtual void Unused0();

    // src: GUESS (confidence: low)
    int m_i30;
    // src: GUESS (confidence: low)
    Values_007d0be0 m_kValues;
};

NetMessage_007d0be0::NetMessage_007d0be0()
    : Unk_00b859ac(0x96)
{
}
