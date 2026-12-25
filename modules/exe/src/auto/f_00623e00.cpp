// c5d-cflags: -/EHsc -/GL -/GS +/GS-
// std::vector::_Insert_n (insert a count of copies of one value) for 12-byte elements that clean up after themselves.
// The copy and fill helpers are shared with other element types and built in their own files.
#include <vector>

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
struct Element_006240c0
{
    // src: GUESS (confidence: low) [0x00622b50]
    Element_006240c0(const Element_006240c0& kOther);
    // src: GUESS (confidence: low) [0x00782f50]
    ~Element_006240c0();
    // src: GUESS (confidence: low)
    int m_aiData[3];
};

// The blocks go back through the FireWorks free.
// src: LIB
template <> inline void std::allocator<Element_006240c0>::deallocate(Element_006240c0* pBlock, size_type) { FStringFree(pBlock); }

// Built in other files, so these are only declared here.
// src: LIB [0x006214d0]
template <> Element_006240c0* std::_Allocate<Element_006240c0>(size_t, Element_006240c0*);
// src: LIB [0x004da4f0]
template <> void std::vector<Element_006240c0>::_Xlen();
// src: LIB [0x00623bd0]
template <> Element_006240c0* std::vector<Element_006240c0>::_Ufill(Element_006240c0*, size_type, const Element_006240c0&);
// src: LIB [0x00623770]
template <> Element_006240c0* std::_Uninit_copy<Element_006240c0*, Element_006240c0*, std::allocator<Element_006240c0> >(Element_006240c0*, Element_006240c0*, Element_006240c0*, std::allocator<Element_006240c0>&, std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag);
// src: LIB [0x00623010]
template <> void std::fill<Element_006240c0*, Element_006240c0>(Element_006240c0*, Element_006240c0*, const Element_006240c0&);
// src: LIB [0x00623740]
template <> Element_006240c0* stdext::_Unchecked_move_backward<Element_006240c0*, Element_006240c0*>(Element_006240c0*, Element_006240c0*, Element_006240c0*);
// src: LIB [0x00623b20]
template <> void std::_Destroy_range(Element_006240c0*, Element_006240c0*, std::allocator<Element_006240c0>&, std::_Nonscalar_ptr_iterator_tag);

// src: LIB [0x00623e00]
template void std::vector<Element_006240c0>::_Insert_n(const_iterator, size_type, const Element_006240c0&);
