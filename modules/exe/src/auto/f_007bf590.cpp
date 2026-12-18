// Constructor: a message of type 0x8b holding the given name and values.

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

// src: GUESS (confidence: low) [0x009bff74]
class NetMessage_007bf590 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low) [0x007bf590]
    NetMessage_007bf590(int iArg0, int iArg1, const char* pszArg2, int iArg3, int iArg4, int iArg5, int iArg6);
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
};

NetMessage_007bf590::NetMessage_007bf590(int iArg0, int iArg1, const char* pszArg2, int iArg3, int iArg4, int iArg5, int iArg6)
    : Unk_00b859ac(0x8b), m_i30(iArg0), m_i34(iArg1), m_ib8(iArg3), m_ibc(iArg4), m_ic0(iArg5), m_ic4(iArg6)
{
    memset(m_sz38, 0, sizeof(m_sz38));
    if (pszArg2)
        strcpy(m_sz38, pszArg2);
}
