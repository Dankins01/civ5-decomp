// c5d-cflags: -/EHsc
#include <string.h>
#include "FStringA.h"
// Constructor of an {int, FireWorks string} entry (f_0083e980's type) from a value and a C
// string (an empty name for null).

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
struct Elem_0083e980
{
    int m_iValue;                        // +0x00
    // src: GUESS (confidence: low)
    SaveString_007975e0 m_strName;       // +0x04

    // src: GUESS (confidence: low) [0x0083e6d0]
    Elem_0083e980(int iValue, const char* szName);
};

// src: GUESS (confidence: low) [0x0083e6d0]
Elem_0083e980::Elem_0083e980(int iValue, const char* szName)
    : m_iValue(iValue), m_strName(szName)
{
}
