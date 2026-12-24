// c5d-cflags: -/EHsc -/GL +/GS-
// std::vector::_Insert_n (insert a count of copies of one value) for 8-byte elements with the standard allocator.
#include <vector>

// src: GUESS (confidence: low)
struct Elem_004a1e10
{
    // src: GUESS (confidence: low)
    int m_ai0[2];
};
// src: LIB
typedef std::vector<Elem_004a1e10> Vector_006bc8d0;
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: LIB
template <> inline void std::allocator<Elem_004a1e10>::deallocate(pointer pMemory, size_type)
{
    FStringFree(pMemory);
}

// Built elsewhere, so these are only declared here.
// src: LIB
template <> Elem_004a1e10* Vector_006bc8d0::_Ufill(Elem_004a1e10*, size_type, const Elem_004a1e10&);
// src: LIB
template <> Elem_004a1e10* stdext::_Unchecked_move_backward(Elem_004a1e10*, Elem_004a1e10*, Elem_004a1e10*);
// src: LIB
template <> void std::fill(Elem_004a1e10*, Elem_004a1e10*, const Elem_004a1e10&);
// src: LIB [0x004a11d0]
template <> Elem_004a1e10* std::_Allocate(size_t, Elem_004a1e10*);

// src: LIB [0x006bc8d0]
template void Vector_006bc8d0::_Insert_n(const_iterator, size_type, const Elem_004a1e10&);
