// c5d-cflags: -/EHsc -/GL
// std::vector::reserve for a vector of strings (each in a small struct of its own here).
#include <string>
#include <vector>

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
struct Elem_007b18e0
{
    std::string m_s;  // src: GUESS (confidence: low)
};

// The elements are moved by swapping, as the library does for std::string.
// src: LIB
template <> struct std::_Move_operation_category<Elem_007b18e0> { typedef std::_Swap_move_tag _Move_cat; };
// The blocks go back through the FireWorks free.
// src: LIB
template <> inline void std::allocator<Elem_007b18e0>::deallocate(Elem_007b18e0* pBlock, size_type) { FStringFree(pBlock); }

// Built in other files, so these are only declared here.
// src: LIB [0x0040e540]
template <> Elem_007b18e0* std::_Allocate<Elem_007b18e0>(size_t, Elem_007b18e0*);
// src: LIB [0x00415aa0]
template <> void std::vector<Elem_007b18e0>::_Xlen();
// src: LIB [0x0040d910]
template <> void std::vector<Elem_007b18e0>::_Destroy(Elem_007b18e0*, Elem_007b18e0*);
// The step that moves the strings over, as f_007b03b0.cpp has it (for plain strings).
// src: LIB [0x007b03b0]
template <> std::string* std::_Uninit_move(std::vector<std::string>::iterator, std::vector<std::string>::iterator, std::string*, std::allocator<std::string>&, std::_Swap_move_tag, std::_Range_checked_iterator_tag);
// src: LIB
template <> __forceinline Elem_007b18e0* std::_Uninit_move(std::vector<Elem_007b18e0>::iterator kFirst, std::vector<Elem_007b18e0>::iterator kLast, Elem_007b18e0* pDest, std::allocator<Elem_007b18e0>& kAlloc, std::_Swap_move_tag kSwap, std::_Range_checked_iterator_tag kChecked)
{
    return reinterpret_cast<Elem_007b18e0*>(std::_Uninit_move(reinterpret_cast<std::vector<std::string>::iterator&>(kFirst),
        reinterpret_cast<std::vector<std::string>::iterator&>(kLast), reinterpret_cast<std::string*>(pDest),
        reinterpret_cast<std::allocator<std::string>&>(kAlloc), kSwap, kChecked));
}

// src: LIB [0x007b18e0]
template void std::vector<Elem_007b18e0>::reserve(size_type);
