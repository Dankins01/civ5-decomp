// c5d-cflags: -/EHsc -/GL
// std::vector::_Insert_n (insert a count of copies of one value) for a vector of 12-byte elements, emitted on its own.
// The element type is a stand-in of the right size.
#include <vector>

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
struct Elem_004c8bf0
{
    __forceinline Elem_004c8bf0(const Elem_004c8bf0& o) : m_i00(o.m_i00), m_i04(o.m_i04), m_i08(o.m_i08) {}

    int m_i00;
    int m_i04;
    int m_i08;
};
// src: LIB
template <> inline void std::allocator<Elem_004c8bf0>::deallocate(pointer pMemory, size_type)
{
    FStringFree(pMemory);
}

// Built elsewhere, so these are only declared here.
// src: LIB [0x004c1ad0]
template <> void std::fill(Elem_004c8bf0*, Elem_004c8bf0*, const Elem_004c8bf0&);
// src: LIB [0x004c43f0]
template <> Elem_004c8bf0* stdext::_Unchecked_move_backward(Elem_004c8bf0*, Elem_004c8bf0*, Elem_004c8bf0*);

// src: LIB [0x004c8bf0]
template void std::vector<Elem_004c8bf0>::_Insert_n(const_iterator, size_type, const Elem_004c8bf0&);
