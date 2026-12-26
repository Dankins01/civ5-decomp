// c5d-cflags: -/EHsc -/GL -/GS +/GS-
// std::vector::_Insert_n (insert a count of copies of one value) for 8-byte elements that clean up after themselves.
// The copy and fill helpers are shared with other element types and built in their own files.
#include <vector>

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
struct Elem_007cf910
{
    // src: GUESS (confidence: low) [0x00622b50]
    Elem_007cf910(const Elem_007cf910& kOther);
    // src: GUESS (confidence: low) [0x00782f50]
    ~Elem_007cf910();
    // src: GUESS (confidence: low)
    int m_aiData[2];
};

// The blocks go back through the FireWorks free.
// src: LIB
template <> inline void std::allocator<Elem_007cf910>::deallocate(Elem_007cf910* pBlock,
                                                                  size_type) { FStringFree(pBlock); }

// Built in other files, so these are only declared here.
// src: LIB [0x004a11d0]
template <> Elem_007cf910* std::_Allocate<Elem_007cf910>(size_t, Elem_007cf910*);
// src: LIB [0x004da4f0]
template <> void std::vector<Elem_007cf910>::_Xlen();
// src: LIB [0x007ce840]
template <> Elem_007cf910* std::vector<Elem_007cf910>::_Ufill(Elem_007cf910*, size_type, const Elem_007cf910&);
// src: LIB [0x007cc2b0]
template <> Elem_007cf910* std::_Uninit_copy<Elem_007cf910*, Elem_007cf910*,
    std::allocator<Elem_007cf910> >(Elem_007cf910*, Elem_007cf910*, Elem_007cf910*, std::allocator<Elem_007cf910>&,
                                    std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag);
// src: LIB [0x007cb790]
template <> void std::fill<Elem_007cf910*, Elem_007cf910>(Elem_007cf910*, Elem_007cf910*, const Elem_007cf910&);
// src: LIB [0x007cc1a0]
template <> Elem_007cf910* stdext::_Unchecked_move_backward<Elem_007cf910*, Elem_007cf910*>(Elem_007cf910*,
        Elem_007cf910*, Elem_007cf910*);
// src: LIB [0x0076d460]
template <> void std::_Destroy_range(Elem_007cf910*, Elem_007cf910*, std::allocator<Elem_007cf910>&,
                                     std::_Nonscalar_ptr_iterator_tag);

// src: LIB [0x007cf910]
template void std::vector<Elem_007cf910>::_Insert_n(const_iterator, size_type, const Elem_007cf910&);
