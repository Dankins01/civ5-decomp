// c5d-cflags: -/EHsc
#include <string.h>
#include "FStringA.h"
// Constructor of a {FireWorks string, int} entry from a C string (the name stays empty for
// null) and a value.

// Temporary narrow string (Jah's f_007975e0); only what this file needs is declared.
// src: GUESS (confidence: low) [0x007975e0]
class SaveString_007975e0 : public FStringA
{
public:
    SaveString_007975e0()
    {
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
};

// src: GUESS (confidence: low)
struct Elem_007ca7a0
{
    // src: GUESS (confidence: low)
    SaveString_007975e0 m_strName;    // +0x00
    int m_iValue;                     // +0x04

    // src: GUESS (confidence: low) [0x007ca7d0]
    Elem_007ca7a0(const char* szName, int iValue);
    // src: GUESS (confidence: low) [0x007ca7a0]
    Elem_007ca7a0(const Elem_007ca7a0& kOther);
};

// src: GUESS (confidence: low) [0x007ca7d0]
Elem_007ca7a0::Elem_007ca7a0(const char* szName, int iValue)
{
    if (szName)
        m_strName.Assign((int)strlen(szName), szName, 0);
    m_iValue = iValue;
}
