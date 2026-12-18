// Constructor: a message of type 0x8a holding the given name and values.

#include <string.h>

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

// src: GUESS (confidence: low) [0x009bff60]
class NetMessage_007bf450 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low) [0x007bf450]
    NetMessage_007bf450(int iArg0, int iArg1, const char* pszArg2, int iArg3, int iArg4, int iArg5, int iArg6, int iArg7, int iArg8);
    // src: GUESS (confidence: low)
    virtual void Unused0();

    // src: GUESS (confidence: low)
    int m_i30;
    // src: GUESS (confidence: low)
    int m_i34;
    // src: GUESS (confidence: low)
    char m_sz38[0x80];
    // src: GUESS (confidence: low)
    int m_ib8;
    // src: GUESS (confidence: low)
    int m_ibc;
    // src: GUESS (confidence: low)
    int m_ic0;
    // src: GUESS (confidence: low)
    int m_ic4;
    // src: GUESS (confidence: low)
    int m_ic8;
    // src: GUESS (confidence: low)
    int m_icc;
};

NetMessage_007bf450::NetMessage_007bf450(int iArg0, int iArg1, const char* pszArg2, int iArg3, int iArg4, int iArg5, int iArg6, int iArg7, int iArg8)
    : Unk_00b859ac(0x8a), m_i30(iArg0), m_i34(iArg1), m_ib8(iArg3), m_ibc(iArg4), m_ic0(iArg5), m_ic4(iArg6),
      m_ic8(iArg7), m_icc(iArg8)
{
    memset(m_sz38, 0, sizeof(m_sz38));
    if (pszArg2)
        strcpy(m_sz38, pszArg2);
}
