// c5d-cflags: -/EHsc -/GL -/GS +/GS-
// std::vector::_Insert_n (insert a count of copies of one value) for a vector of string pairs.
// The copy, move and fill helpers are shared with other element types and built in their own files.
#include <string>
#include <vector>

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
struct Elem_007cfb20
{
    // src: GUESS (confidence: low) [0x007bfd20]
    Elem_007cfb20(const Elem_007cfb20& kOther);

    std::string m_sFirst;   // src: GUESS (confidence: medium)
    std::string m_sSecond;  // src: GUESS (confidence: medium)
};
// The elements are moved by swapping, as the library does for std::pair and std::string.
// src: LIB
template <> struct std::_Move_operation_category<Elem_007cfb20> { typedef std::_Swap_move_tag _Move_cat; };

// The blocks go back through the FireWorks free.
// src: LIB
template <> inline void std::allocator<Elem_007cfb20>::deallocate(Elem_007cfb20* pBlock, size_type) { FStringFree(pBlock); }

// Built in other files, so these are only declared here.
// src: LIB [0x007dcaf0]
template <> Elem_007cfb20* std::_Allocate<Elem_007cfb20>(size_t, Elem_007cfb20*);
// src: LIB [0x004da4f0]
template <> void std::vector<Elem_007cfb20>::_Xlen();
// src: LIB [0x006cd920]
template <> void std::vector<Elem_007cfb20>::_Destroy(Elem_007cfb20*, Elem_007cfb20*);
// src: LIB [0x007dff60]
template <> Elem_007cfb20* std::vector<Elem_007cfb20>::_Ufill(Elem_007cfb20*, size_type, const Elem_007cfb20&);
// src: LIB [0x007cda80]
template <> Elem_007cfb20* std::_Uninit_move<Elem_007cfb20*, Elem_007cfb20*, std::allocator<Elem_007cfb20> >(Elem_007cfb20*, Elem_007cfb20*, Elem_007cfb20*, std::allocator<Elem_007cfb20>&, std::_Swap_move_tag, std::_Range_checked_iterator_tag);
// src: LIB [0x007c2e20]
template <> void std::fill<Elem_007cfb20*, Elem_007cfb20>(Elem_007cfb20*, Elem_007cfb20*, const Elem_007cfb20&);
// src: LIB [0x007cdd40]
template <> Elem_007cfb20* stdext::_Unchecked_move_backward<Elem_007cfb20*, Elem_007cfb20*>(Elem_007cfb20*, Elem_007cfb20*, Elem_007cfb20*);

// src: LIB [0x007cedb0]
template void std::vector<Elem_007cfb20>::_Insert_n(const_iterator, size_type, const Elem_007cfb20&);
