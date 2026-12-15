// c5d-cflags: -/EHsc -/GL
#include <memory>
#include "FStringA.h"
// std::_Uninit_fill_n over pairs of FireWorks strings, emitted on its own. Probably
// f_00493fd0's type; declared under its own name because the copy is written inline here
// (f_0084a1e0 defines that type's copy out of line).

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
struct StringPair_0084a420
{
    // src: GUESS (confidence: low)
    SaveString_007975e0 m_strFirst;      // +0x00
    // src: GUESS (confidence: low)
    SaveString_007975e0 m_strSecond;     // +0x04
};

// src: LIB 0x0084a420
template void std::_Uninit_fill_n<StringPair_0084a420*, unsigned int, StringPair_0084a420, std::allocator<StringPair_0084a420> >(StringPair_0084a420*, unsigned int, const StringPair_0084a420&, std::allocator<StringPair_0084a420>&, std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag);
