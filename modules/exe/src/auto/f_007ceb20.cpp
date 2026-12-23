// c5d-cflags: -/EHsc -/GL
// std::vector::erase of a range (VC9 <vector>) for {FireWorks string, int} entries (f_007cb750.cpp):
// copies the tail down and destroys the leftover entries.
#include <algorithm>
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

// The same entry as f_0076d460.cpp names it.
// src: GUESS (confidence: low)
struct Elem_0076d460;

// Built in f_007cb750.cpp.
// src: LIB [0x007cb750]
template <> Elem_007ca7a0* std::_Copy_opt<Elem_007ca7a0*, Elem_007ca7a0*, std::random_access_iterator_tag>(
    Elem_007ca7a0*, Elem_007ca7a0*, Elem_007ca7a0*, std::random_access_iterator_tag,
    std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag);
// Built in f_0076d460.cpp, under that file's name for the entry.
// src: LIB [0x0076d460]
template <> void std::_Destroy_range<std::allocator<Elem_0076d460> >(
    Elem_0076d460*, Elem_0076d460*, std::allocator<Elem_0076d460>&, std::_Nonscalar_ptr_iterator_tag);
// src: LIB
template <> inline void std::_Destroy_range<std::allocator<Elem_007ca7a0> >(
    Elem_007ca7a0* pFirst, Elem_007ca7a0* pLast, std::allocator<Elem_007ca7a0>& kAllocator, std::_Nonscalar_ptr_iterator_tag kTag)
{
    std::_Destroy_range(reinterpret_cast<Elem_0076d460*>(pFirst), reinterpret_cast<Elem_0076d460*>(pLast),
        reinterpret_cast<std::allocator<Elem_0076d460>&>(kAllocator), kTag);
}

// src: LIB [0x007ceb20]
template std::vector<Elem_007ca7a0>::iterator std::vector<Elem_007ca7a0>::erase(
    std::vector<Elem_007ca7a0>::const_iterator, std::vector<Elem_007ca7a0>::const_iterator);
