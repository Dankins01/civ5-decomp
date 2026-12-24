// c5d-cflags: -/EHsc -/GL +/GS-
// c5d-pch: string
// Makes an empty message of kind 13: no number and two empty texts.
#include <string>

// src: GUESS (confidence: low)
class Unk_00b859ac
{
public:
    // src: GUESS (confidence: low) [0x00422ed0]
    Unk_00b859ac(int iType);
    // src: GUESS (confidence: low)
    virtual void Unused0();
    char m_ac04[0x2c];
};
// src: GUESS (confidence: low) [0x00a13f97]
extern const char g_szEmpty_00a13f97[];
// src: GUESS (confidence: low)
class Message_007c30b0 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    __forceinline Message_007c30b0(int iValue = -1, const std::string& strFirst = g_szEmpty_00a13f97,
        const std::string& strSecond = g_szEmpty_00a13f97)
        : Unk_00b859ac(13), m_iValue(iValue), m_strFirst(strFirst), m_strSecond(strSecond)
    {
    }
    // src: GUESS (confidence: low)
    virtual void Unused0();

    int m_iValue;             // +0x30, src: GUESS (confidence: low)
    std::string m_strFirst;   // +0x34, src: GUESS (confidence: low)
    std::string m_strSecond;  // +0x50, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c30b0]
Message_007c30b0* NewMessage_007c30b0()
{
    return new Message_007c30b0;
}
