// c5d-cflags: -/EHsc -/GL
#include <memory>
#include "FStringA.h"
// std::_Uninit_copy over {FireWorks string, int} entries, emitted on its own: copy-constructs
// each entry into the raw destination. Probably f_007ca7a0's type; declared under its own
// name because the copy is written inline here (see f_007cd9e0).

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
struct Elem_007cc2b0
{
    // src: GUESS (confidence: low)
    SaveString_007975e0 m_strName;    // +0x00
    int m_iValue;                     // +0x04
};

// src: LIB 0x007cc2b0
template Elem_007cc2b0* std::_Uninit_copy<Elem_007cc2b0*, Elem_007cc2b0*, std::allocator<Elem_007cc2b0> >(Elem_007cc2b0*, Elem_007cc2b0*, Elem_007cc2b0*, std::allocator<Elem_007cc2b0>&, std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag);
