// c5d-cflags: -/EHsc -/GL
// std::vector::erase of a range (VC9 <vector>) for 264-byte records: copies the tail down and destroys the leftover
// records.
#include <algorithm>
#include <vector>

// A record of 264 bytes with a counted pointer at its end; only what this file needs is declared.
// src: GUESS (confidence: low)
class Elem_00853eb0
{
public:
    // src: GUESS (confidence: low) [0x00852a20]
    Elem_00853eb0& operator=(const Elem_00853eb0& kOther);
    // src: GUESS (confidence: low)
    Elem_00853eb0(const Elem_00853eb0& kOther);
    // src: GUESS (confidence: low)
    ~Elem_00853eb0();

    // src: GUESS (confidence: low)
    char m_acData[0x108];
};

// Compiled in other files.
// src: LIB [0x00853380]
template <> Elem_00853eb0* std::_Copy_opt<Elem_00853eb0*, Elem_00853eb0*, std::random_access_iterator_tag>(
    Elem_00853eb0*, Elem_00853eb0*, Elem_00853eb0*, std::random_access_iterator_tag,
    std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag);
// src: LIB [0x00855790]
template <> void std::_Destroy_range<std::allocator<Elem_00853eb0> >(
    Elem_00853eb0*, Elem_00853eb0*, std::allocator<Elem_00853eb0>&, std::_Nonscalar_ptr_iterator_tag);

// src: LIB 0x00857630
template std::vector<Elem_00853eb0>::iterator std::vector<Elem_00853eb0>::erase(
    std::vector<Elem_00853eb0>::const_iterator, std::vector<Elem_00853eb0>::const_iterator);
