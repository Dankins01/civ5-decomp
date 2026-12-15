// c5d-cflags: -/EHsc
#include <string.h>
#include "FStringA.h"
// Constructor of a {FireWorks string, int, bool} entry from a C string (an empty name for
// null), a value and a flag.

// Temporary narrow string (Jah's f_007975e0); only what this file needs is declared.
// src: GUESS (confidence: low) [0x007975e0]
class SaveString_007975e0 : public FStringA
{
public:
    SaveString_007975e0(const char* szText)
    {
        m_pszData = (char*)GetInitData() + 0x0c;
        Assign(szText ? (int)strlen(szText) : 0, szText, 0);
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
    // src: GUESS (confidence: low) [0x00622b50]
    Elem_00622b50(const Elem_00622b50& kOther);
};

// src: GUESS (confidence: low) [0x00621bd0]
Elem_00622b50::Elem_00622b50(const char* szName, int iValue, bool bFlag)
    : m_strName(szName), m_iValue(iValue), m_bFlag(bFlag)
{
}
