// c5d-cflags: -/EHsc -/GL
// std::vector::erase(first, last) (VC9 <vector>) for a 28-byte record: moves the tail down with std::copy (0x0086c8e0),
// destroys what is left at the end and returns first.
#include <vector>

// src: GUESS (confidence: low)
struct Rec_0086f350
{
    // Empty and out of line; the linker folded it with the other empty functions.
    // src: GUESS (confidence: low) [0x0085b020]
    ~Rec_0086f350();
    int m_ai[7];  // src: GUESS (confidence: low)
};

// Built in f_0086c8e0.cpp, so only declared here.
// src: LIB [0x0086c8e0]
template <> Rec_0086f350* std::_Copy_opt<Rec_0086f350*, Rec_0086f350*, std::random_access_iterator_tag>(Rec_0086f350*, Rec_0086f350*, Rec_0086f350*, std::random_access_iterator_tag, std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag);

// src: LIB [0x0086f350]
template std::vector<Rec_0086f350>::iterator std::vector<Rec_0086f350>::erase(const_iterator, const_iterator);
