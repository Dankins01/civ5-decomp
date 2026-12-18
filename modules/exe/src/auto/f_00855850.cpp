// c5d-cflags: -/GL
#include <vector>
#include <algorithm>

// The element type and comparison of f_00854150.cpp.
// src: GUESS (confidence: low)
struct HeapEntry8_00854150
{
    // src: GUESS (confidence: low)
    int m_a;
    // src: GUESS (confidence: low)
    int m_b;
};

// src: GUESS (confidence: low)
typedef bool (__cdecl* HeapLess_00854150)(const HeapEntry8_00854150&, const HeapEntry8_00854150&);

// _Push_heap is f_00854150.cpp's; only referenced here.
// src: LIB [0x00854150]
extern template void std::_Push_heap<std::vector<HeapEntry8_00854150>::iterator, int, HeapEntry8_00854150, HeapLess_00854150>(
    std::vector<HeapEntry8_00854150>::iterator, int, int, HeapEntry8_00854150, HeapLess_00854150);

// The std heap helper that moves a hole down to the bottom, then pushes the value back up.
// src: LIB [0x00854e60]
extern template void std::_Adjust_heap<std::vector<HeapEntry8_00854150>::iterator, int, HeapEntry8_00854150, HeapLess_00854150>(
    std::vector<HeapEntry8_00854150>::iterator, int, int, HeapEntry8_00854150, HeapLess_00854150);

// The std helper that turns a range into a heap (std::make_heap with a comparison).
// src: LIB [0x00855850]
template void std::_Make_heap<std::vector<HeapEntry8_00854150>::iterator, int, HeapEntry8_00854150, HeapLess_00854150>(
    std::vector<HeapEntry8_00854150>::iterator, std::vector<HeapEntry8_00854150>::iterator, HeapLess_00854150, int*, HeapEntry8_00854150*);
