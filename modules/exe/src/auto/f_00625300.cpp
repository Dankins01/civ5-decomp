// c5d-cflags: -/EHsc -/GL
// std::vector::push_back (VC9 <vector>) for {FireWorks string, int, bool} entries.
#include <memory>
#include <vector>
#include "FStringA.h"

// Temporary narrow string (f_007975e0.cpp); only what this file needs is declared.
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

// The same entry as f_006240c0.cpp names it.
// src: GUESS (confidence: low)
struct Element_006240c0
{
    // src: GUESS (confidence: low)
    int m_aiData[3];
};

// Built in f_00623ad0.cpp.
// src: LIB [0x00623ad0]
template <> void std::_Uninit_fill_n<Elem_00623ad0*, unsigned int, Elem_00623ad0, std::allocator<Elem_00623ad0> >(
    Elem_00623ad0*, unsigned int, const Elem_00623ad0&, std::allocator<Elem_00623ad0>&,
    std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag);
// Built in f_006240c0.cpp, under that file's name for the entry.
// src: LIB [0x006240c0]
template <> std::vector<Element_006240c0>::iterator std::vector<Element_006240c0>::insert(const_iterator, const Element_006240c0&);
// src: LIB
template <> inline std::vector<Elem_00623ad0>::iterator std::vector<Elem_00623ad0>::insert(const_iterator kWhere, const Elem_00623ad0& kValue)
{
    return reinterpret_cast<const iterator&>(static_cast<const std::vector<Element_006240c0>::iterator&>(
        reinterpret_cast<std::vector<Element_006240c0>*>(this)->insert(
            reinterpret_cast<const std::vector<Element_006240c0>::const_iterator&>(kWhere), reinterpret_cast<const Element_006240c0&>(kValue))));
}

// src: LIB [0x00625300]
template void std::vector<Elem_00623ad0>::push_back(const Elem_00623ad0&);
