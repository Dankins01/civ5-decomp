// c5d-cflags: -/EHsc -/GL -/GS +/GS- -/arch:SSE2 +/arch:SSE
// std::vector::_Insert_n (insert a count of copies of one value) for plain 24-byte elements.
// The copy and fill helpers are shared with other element types and built in their own files.
#include <vector>

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
struct Elem_006e3440
{
    int m_ai[6];  // src: GUESS (confidence: low)
};
// The blocks go back through the FireWorks free.
// src: LIB
template <> inline void std::allocator<Elem_006e3440>::deallocate(Elem_006e3440* pBlock,
                                                                  size_type) { FStringFree(pBlock); }
// Built in other files, so these are only declared here.
// src: LIB [0x006e2ee0]
template <> Elem_006e3440* std::_Allocate<Elem_006e3440>(size_t, Elem_006e3440*);
// src: LIB [0x004da4f0]
template <> void std::vector<Elem_006e3440>::_Xlen();
// src: LIB [0x006e30a0]
template <> Elem_006e3440* std::_Uninit_copy<Elem_006e3440*, Elem_006e3440*,
    std::allocator<Elem_006e3440>>(Elem_006e3440*, Elem_006e3440*, Elem_006e3440*, std::allocator<Elem_006e3440>&,
    std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag);
// src: LIB [0x006e32a0]
template <> Elem_006e3440* std::vector<Elem_006e3440>::_Ufill(Elem_006e3440*, size_type, const Elem_006e3440&);
// src: LIB [0x006b9ce0]
template <> void std::fill<Elem_006e3440*, Elem_006e3440>(Elem_006e3440*, Elem_006e3440*, const Elem_006e3440&);
// src: LIB [0x006e3220]
template <> Elem_006e3440* stdext::_Unchecked_move_backward<Elem_006e3440*, Elem_006e3440*>(Elem_006e3440*,
        Elem_006e3440*, Elem_006e3440*);

// src: LIB [0x006e3440]
template void std::vector<Elem_006e3440>::_Insert_n(const_iterator, size_type, const Elem_006e3440&);
