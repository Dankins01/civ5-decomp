// c5d-cflags: -/EHsc
// stdext::_Unchecked_move_backward over Elem_007ca7a0 (VC9 STL dispatch wrapper): passes the
// iterator tags on to std::_Copy_backward_opt (0x007ca590, f_007ca590.cpp), emitted on its own.
// The declarations are the same as in f_007ca590.cpp.
#include <algorithm>
#include "FStringA.h"
// std::_Copy_backward_opt over {FireWorks string, int} entries (f_007ca7a0's type), emitted
// on its own: assigns each entry from the back and returns the start of the destination.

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

// src: LIB [0x007cc1a0]
template Elem_007ca7a0* stdext::_Unchecked_move_backward<Elem_007ca7a0*, Elem_007ca7a0*>(Elem_007ca7a0*, Elem_007ca7a0*, Elem_007ca7a0*);
