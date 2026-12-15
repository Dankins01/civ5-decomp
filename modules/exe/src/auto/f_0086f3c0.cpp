// c5d-cflags: -/EHsc -/GL
#include <vector>

// std::vector::_Tidy for 0x1c-byte elements with an (empty, out-of-line) destructor,
// emitted on its own: destroys the elements, frees the block through the FireWorks global
// operator delete (folded into FireFreeAligned, 0x0045e080) and clears the three pointers.

// src: GUESS (confidence: low)
class Elem_0086f3c0
{
public:
    // Empty out-of-line destructor; the linker folded it with the other empty functions at
    // 0x0085b020.
    ~Elem_0086f3c0();

private:
    int m_a[7];
};

// src: LIB 0x0086f3c0
template void std::vector<Elem_0086f3c0, std::allocator<Elem_0086f3c0> >::_Tidy();
