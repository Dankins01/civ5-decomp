// c5d-cflags: -/EHsc -/GL
#include <memory>
#include "FStringA.h"
// std::_Uninit_fill_n over {FireWorks string, int, bool} entries, emitted on its own: copy-
// constructs the value into each of the count slots. Probably f_00622b50's type; declared under
// its own name because its copy is written inline here (f_00622b50 defines that type's copy out
// of line, and the two definitions would clash at link).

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
struct Elem_00623ad0
{
    // src: GUESS (confidence: low)
    SaveString_007975e0 m_strName;    // +0x00
    int m_iValue;                     // +0x04
    bool m_bFlag;                     // +0x08
};

// src: LIB 0x00623ad0
template void std::_Uninit_fill_n<Elem_00623ad0*, unsigned int, Elem_00623ad0, std::allocator<Elem_00623ad0> >(Elem_00623ad0*, unsigned int, const Elem_00623ad0&, std::allocator<Elem_00623ad0>&, std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag);
