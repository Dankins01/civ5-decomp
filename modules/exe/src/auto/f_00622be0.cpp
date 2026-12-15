// c5d-cflags: -/EHsc
#include "FStringA.h"
// Copy constructor of a pair of FireWorks strings written as assignments: both strings start
// as the shared empty block, then each takes the other's characters.

// Temporary narrow string (Jah's f_007975e0); only what this file needs is declared.
// src: GUESS (confidence: low) [0x007975e0]
class SaveString_007975e0 : public FStringA
{
public:
    SaveString_007975e0()
    {
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    SaveString_007975e0& operator=(const SaveString_007975e0& kOther)
    {
        Assign(((const Header*)kOther.m_pszData - 1)->m_iLength, kOther.m_pszData, 0);
        return *this;
    }
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
};

// src: GUESS (confidence: low)
struct StringPair_00622be0
{
    // src: GUESS (confidence: low)
    SaveString_007975e0 m_strFirst;      // +0x00
    // src: GUESS (confidence: low)
    SaveString_007975e0 m_strSecond;     // +0x04

    StringPair_00622be0(const StringPair_00622be0& kOther);
};

// src: GUESS (confidence: low) [0x00622be0]
StringPair_00622be0::StringPair_00622be0(const StringPair_00622be0& kOther)
{
    m_strFirst = kOther.m_strFirst;
    m_strSecond = kOther.m_strSecond;
}
