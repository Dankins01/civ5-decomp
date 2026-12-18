// c5d-cflags: -/EHsc
// std::vector<SaveString_007975e0>::_Ufill over SaveString_007975e0 (VC9 STL dispatch wrapper):
// passes the iterator tags on to std::_Uninit_fill_n (0x00499df0, f_00499df0.cpp), emitted on its
// own. The declarations are the same as in f_00499df0.cpp.
#include <vector>
#include <memory>
#include "FStringA.h"
// std::_Uninit_fill_n for FireWorks strings (what vector<string> uses to fill new slots),
// emitted on its own: copy-constructs the value into each of the count slots.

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
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
};

// src: LIB [0x0049a8c0]
template SaveString_007975e0* std::vector<SaveString_007975e0>::_Ufill(SaveString_007975e0*, unsigned int, const SaveString_007975e0&);
