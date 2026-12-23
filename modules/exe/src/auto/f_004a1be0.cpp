// c5d-cflags: -/EHsc -/GL
// std::vector::reserve for a vector of 4-byte elements whose blocks go back through the engine's
// string free.
#include <vector>

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
struct Elem_007baac0
{
    // src: GUESS (confidence: low)
    int m_i;
};

// Built in f_007baac0.cpp.
// src: LIB [0x007baac0]
template <> Elem_007baac0* std::_Allocate<Elem_007baac0>(size_t, Elem_007baac0*);

template <> inline void std::allocator<Elem_007baac0>::deallocate(Elem_007baac0* pBlock, size_type) // src: LIB
{
    FStringFree(pBlock);
}

// Emitted on its own.
template void std::vector<Elem_007baac0>::reserve(size_type);
