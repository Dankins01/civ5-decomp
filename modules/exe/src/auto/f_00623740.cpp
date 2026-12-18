// c5d-cflags: -/EHsc
// stdext::_Unchecked_move_backward over Elem_00622b50 (VC9 STL dispatch wrapper): passes the
// iterator tags on to std::_Copy_backward_opt (0x00622b90, f_00622b90.cpp), emitted on its own.
// The declarations are the same as in f_00622b90.cpp.
#include <algorithm>
#include "FStringA.h"
// std::_Copy_backward_opt over {FireWorks string, int, bool} entries (f_00622b50's type),
// emitted on its own.

// Temporary narrow string (as in f_007975e0); only what this file needs is declared.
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

// src: LIB [0x00623740]
template Elem_00622b50* stdext::_Unchecked_move_backward<Elem_00622b50*, Elem_00622b50*>(Elem_00622b50*, Elem_00622b50*, Elem_00622b50*);
