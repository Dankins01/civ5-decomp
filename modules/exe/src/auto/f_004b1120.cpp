// c5d-cflags: -/EHsc -/GL
// std::vector::erase(first, last) (VC9 <vector>) for the 160-byte mod record: moves the tail down
// with std::copy (0x004b0020), destroys what is left at the end (0x004b0550) and returns first.
#include <string>
#include <vector>

// The record f_004b0020.cpp and f_004b0550.cpp describe (as Element_004b0020 and
// ModRecord_004b0550); only its size and kind matter here. Short name: erase's mangled name
// must stay within MASM's 247 characters.
// src: GUESS (confidence: low)
struct Rec_004b1120
{
    // src: GUESS (confidence: low)
    std::string m_strName;
    // src: GUESS (confidence: low)
    int m_ai1c[3];
    // src: GUESS (confidence: low)
    int m_aiEntry[0x1e];
};

// Built in f_004b0020.cpp and f_004b0550.cpp, so only declared here.
// src: LIB [0x004b0020]
template <> Rec_004b1120* std::_Copy_opt<Rec_004b1120*, Rec_004b1120*, std::random_access_iterator_tag>(Rec_004b1120*, Rec_004b1120*, Rec_004b1120*, std::random_access_iterator_tag, std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag);
// src: LIB [0x004b0550]
template <> void std::_Destroy_range<std::allocator<Rec_004b1120> >(Rec_004b1120*, Rec_004b1120*, std::allocator<Rec_004b1120>&, std::_Nonscalar_ptr_iterator_tag);

// src: LIB [0x004b1120]
template std::vector<Rec_004b1120>::iterator std::vector<Rec_004b1120>::erase(const_iterator, const_iterator);