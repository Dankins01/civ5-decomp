// c5d-cflags: -/EHsc
#include "FStringA.h"
// Copy constructor of a FireWorks string and an int: the string starts as the shared empty
// block and takes the other's characters, then the int is copied.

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
struct Elem_007ca7a0
{
    // src: GUESS (confidence: low)
    SaveString_007975e0 m_strName;    // +0x00
    int m_iValue;                     // +0x04

    // src: GUESS (confidence: low) [0x007ca7d0]
    Elem_007ca7a0(const char* szName, int iValue);
    Elem_007ca7a0(const Elem_007ca7a0& kOther);
};

// src: GUESS (confidence: low) [0x007ca7a0]
Elem_007ca7a0::Elem_007ca7a0(const Elem_007ca7a0& kOther)
    : m_strName(kOther.m_strName), m_iValue(kOther.m_iValue)
{
}
