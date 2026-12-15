// c5d-cflags: -/EHsc -/GL
#include <vector>

// std::vector::_Tidy for 0x48-byte elements with an (empty, out-of-line) destructor,
// emitted on its own: destroys the elements, frees the block through the FireWorks global
// operator delete (folded into FireFreeAligned, 0x0045e080) and clears the three pointers.

// src: GUESS (confidence: low)
class Elem_0086f300
{
public:
    // Empty out-of-line destructor; the linker folded it with the other empty functions at
    // 0x0085b020.
    ~Elem_0086f300();

private:
    int m_a[0x12];
};

// src: LIB 0x0086f300
template void std::vector<Elem_0086f300, std::allocator<Elem_0086f300> >::_Tidy();
