// c5d-cflags: -/GL
#include <vector>
#include <algorithm>

// The element type and comparison of f_00854150.cpp.
// src: GUESS (confidence: low)
struct HE8_0064a170
{
    // src: GUESS (confidence: low)
    int m_a;
    // src: GUESS (confidence: low)
    int m_b;
};

// src: GUESS (confidence: low)
typedef bool (__cdecl* HeapLess_0064a170)(const HE8_0064a170&, const HE8_0064a170&);

// The std heap helper that moves a hole down to the bottom, then pushes the value back up.
// src: LIB [0x00649aa0]
extern template void std::_Adjust_heap<std::vector<HE8_0064a170>::iterator, int, HE8_0064a170, HeapLess_0064a170>(
    std::vector<HE8_0064a170>::iterator, int, int, HE8_0064a170, HeapLess_0064a170);

// The std helper that sorts a heap by popping it (std::sort_heap with a comparison).
// src: LIB [0x0064a170]
template void std::_Sort_heap<std::vector<HE8_0064a170>::iterator, HeapLess_0064a170>(std::vector<HE8_0064a170>::iterator, std::vector<HE8_0064a170>::iterator, HeapLess_0064a170);
