// c5d-cflags: -/EHsc -/GL
#include <vector>
#include "FStringA.h"
// std::vector::_Ufill over {FireWorks string, int} entries, emitted on its own: fills the count
// slots through std::_Uninit_fill_n (f_007cd9e0.cpp) and returns the end. Probably f_007ca7a0's
// type; declared under its own name here because its copy is written inline (f_007ca7a0 defines
// that type's copy out of line, and the two definitions would clash at link).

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
struct Elem_007cd9e0
{
    // src: GUESS (confidence: low)
    SaveString_007975e0 m_strName;    // +0x00
    int m_iValue;                     // +0x04

    Elem_007cd9e0(const Elem_007cd9e0& kOther) : m_strName(kOther.m_strName), m_iValue(kOther.m_iValue) {}
};

// src: LIB [0x007ce840]
template Elem_007cd9e0* std::vector<Elem_007cd9e0>::_Ufill(Elem_007cd9e0*, unsigned int, const Elem_007cd9e0&);
