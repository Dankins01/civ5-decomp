// c5d-cflags: -/EHsc
#include "FStringA.h"
// Copy constructor of a {FireWorks string, int, bool} entry.

// Temporary narrow string (Jah's f_007975e0); only what this file needs is declared.
// src: GUESS (confidence: low) [0x007975e0]
class SaveString_007975e0 : public FStringA
{
public:
    SaveString_007975e0(const SaveString_007975e0& kOther)
    {
        m_pszData = (char*)GetInitData() + 0x0c;
        Assign(((const Header*)kOther.m_pszData - 1)->m_iLength, kOther.m_pszData, 0);
    }
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
};

// src: GUESS (confidence: low)
struct Elem_00622b50
{
    // src: GUESS (confidence: low)
    SaveString_007975e0 m_strName;    // +0x00
    int m_iValue;                     // +0x04
    bool m_bFlag;                     // +0x08

    // src: GUESS (confidence: low) [0x00621bd0]
    Elem_00622b50(const char* szName, int iValue, bool bFlag);
    Elem_00622b50(const Elem_00622b50& kOther);
};

// src: GUESS (confidence: low) [0x00622b50]
Elem_00622b50::Elem_00622b50(const Elem_00622b50& kOther)
    : m_strName(kOther.m_strName), m_iValue(kOther.m_iValue), m_bFlag(kOther.m_bFlag)
{
}
