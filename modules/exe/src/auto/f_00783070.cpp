// c5d-cflags: -/EHsc -/GL
// std::vector::_Destroy (run each element's destructor over a range) for 0x48-byte elements
// whose destructor is empty but out of line, so the loop still calls it.
#include <vector>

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

// src: LIB [0x00783070]
template void std::vector<Elem_0086f300>::_Destroy(Elem_0086f300*, Elem_0086f300*);
