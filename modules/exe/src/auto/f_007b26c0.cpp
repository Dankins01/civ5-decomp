// c5d-cflags: -/EHsc -/GL -/GS +/GS-
// std::vector::_Insert_n (insert a count of copies of one value) for a vector of strings.
// The copy, move and fill helpers are shared with other element types and built in their own files.
#include <string>
#include <vector>

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
struct Elem_007b2c60
{
    std::string m_sText;  // src: GUESS (confidence: low)
};

// The elements are moved by swapping, as the library does for std::string.
// src: LIB
template <> struct std::_Move_operation_category<Elem_007b2c60> { typedef std::_Swap_move_tag _Move_cat; };
// The blocks go back through the FireWorks free.
// src: LIB
template <> inline void std::allocator<Elem_007b2c60>::deallocate(Elem_007b2c60* pBlock, size_type) { FStringFree(pBlock); }

// Built in other files, so these are only declared here.
// src: LIB [0x007aed00]
template <> Elem_007b2c60* std::_Allocate<Elem_007b2c60>(size_t, Elem_007b2c60*);
// src: LIB [0x004da4f0]
template <> void std::vector<Elem_007b2c60>::_Xlen();
// src: LIB [0x007b1c80]
template <> void std::vector<Elem_007b2c60>::_Destroy(Elem_007b2c60*, Elem_007b2c60*);
// src: LIB [0x007b19c0]
template <> Elem_007b2c60* std::vector<Elem_007b2c60>::_Ufill(Elem_007b2c60*, size_type, const Elem_007b2c60&);
// src: LIB [0x007b07e0]
template <> Elem_007b2c60* std::_Uninit_move<Elem_007b2c60*, Elem_007b2c60*, std::allocator<Elem_007b2c60> >(Elem_007b2c60*, Elem_007b2c60*, Elem_007b2c60*, std::allocator<Elem_007b2c60>&, std::_Swap_move_tag, std::_Range_checked_iterator_tag);
// src: LIB [0x007af930]
template <> void std::fill<Elem_007b2c60*, Elem_007b2c60>(Elem_007b2c60*, Elem_007b2c60*, const Elem_007b2c60&);
// src: LIB [0x007b0380]
template <> Elem_007b2c60* stdext::_Unchecked_move_backward<Elem_007b2c60*, Elem_007b2c60*>(Elem_007b2c60*, Elem_007b2c60*, Elem_007b2c60*);

// src: LIB [0x007b26c0]
template void std::vector<Elem_007b2c60>::_Insert_n(const_iterator, size_type, const Elem_007b2c60&);
