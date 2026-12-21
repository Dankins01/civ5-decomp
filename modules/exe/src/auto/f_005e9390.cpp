// c5d-cflags: -/EHsc -/GL
// std::vector::erase(first, last) (VC9 <vector>) for a 20-byte record of five ints: moves the tail
// down with std::copy (0x004c08b0, shared by every 20-byte record) and returns first; the record
// has nothing to destroy.
#include <vector>

// src: GUESS (confidence: low)
struct Rec_005e9390
{
    // src: GUESS (confidence: low)
    int m_ai[5];
};

// Built in f_004c08b0.cpp, so only declared here.
// src: LIB [0x004c08b0]
template <> Rec_005e9390* std::_Copy_opt<Rec_005e9390*, Rec_005e9390*, std::random_access_iterator_tag>(Rec_005e9390*, Rec_005e9390*, Rec_005e9390*, std::random_access_iterator_tag, std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag);

// src: LIB [0x005e9390]
template std::vector<Rec_005e9390>::iterator std::vector<Rec_005e9390>::erase(const_iterator, const_iterator);