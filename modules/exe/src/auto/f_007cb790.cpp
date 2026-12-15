// c5d-cflags: -/EHsc
#include <algorithm>
#include "FStringA.h"
// std::fill over a range of {FireWorks string, int} entries (f_007ca7a0's type), emitted on
// its own: each entry takes the value's characters and int.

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

// src: LIB 0x007cb790
template void std::_Fill<Elem_007ca7a0*, Elem_007ca7a0>(Elem_007ca7a0*, Elem_007ca7a0*, const Elem_007ca7a0&);
