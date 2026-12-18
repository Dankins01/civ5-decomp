// Constructor: a message of type 0x99 holding the given name and values.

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

// src: GUESS (confidence: low) [0x009c0028]
class NetMessage_007bf9a0 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low) [0x007bf9a0]
    NetMessage_007bf9a0(int iArg0, int iArg1, const char* pszArg2);
    // src: GUESS (confidence: low)
    virtual void Unused0();

    // src: GUESS (confidence: low)
    int m_i30;
    // src: GUESS (confidence: low)
    int m_i34;
    // src: GUESS (confidence: low)
    char m_sz38[0x80];
};

NetMessage_007bf9a0::NetMessage_007bf9a0(int iArg0, int iArg1, const char* pszArg2)
    : Unk_00b859ac(0x99), m_i30(iArg0), m_i34(iArg1)
{
    memset(m_sz38, 0, sizeof(m_sz38));
    if (pszArg2)
        strcpy(m_sz38, pszArg2);
}
