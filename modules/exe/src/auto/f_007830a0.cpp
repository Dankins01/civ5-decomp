// c5d-cflags: -/EHsc -/GL
// std::vector::erase of a range (VC9 <vector>) for the 0x48-byte elements of f_00783070.cpp:
// moves the tail down by plain copies and runs the leftover elements' destructors.
#include <vector>

// Declared as in f_00783070.cpp.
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

// src: LIB [0x007830a0]
template std::vector<Elem_0086f300>::iterator std::vector<Elem_0086f300>::erase(
    std::vector<Elem_0086f300>::const_iterator, std::vector<Elem_0086f300>::const_iterator);
