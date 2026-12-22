// c5d-cflags: -/EHsc -/GL
#include <vector>
#include "FStringA.h"
// std::vector::_Ufill over {FireWorks string, int, bool} entries, emitted on its own: fills the
// count slots through std::_Uninit_fill_n (f_00623ad0.cpp) and returns the end. Probably
// f_00622b50's type; declared under its own name because its copy is written inline here
// (f_00622b50 defines that type's copy out of line, and the two definitions would clash at link).

// Temporary narrow string (as in f_007975e0.cpp); only what this file needs is declared.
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
struct Elem_00623ad0
{
    // src: GUESS (confidence: low)
    SaveString_007975e0 m_strName;    // +0x00
    int m_iValue;                     // +0x04
    bool m_bFlag;                     // +0x08
};

// src: LIB [0x00623bd0]
template Elem_00623ad0* std::vector<Elem_00623ad0>::_Ufill(Elem_00623ad0*, unsigned int, const Elem_00623ad0&);
