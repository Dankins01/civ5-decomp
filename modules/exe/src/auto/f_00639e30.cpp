// c5d-cflags: -/GL
#include <algorithm>

// The element type and comparison of f_006368e0.cpp.
// src: GUESS (confidence: low)
struct HeapEntry8_006368e0
{
    // src: GUESS (confidence: low)
    int m_a;
    // src: GUESS (confidence: low)
    int m_b;
};

// src: GUESS (confidence: low)
typedef bool (__cdecl* HeapLess_006368e0)(HeapEntry8_006368e0, HeapEntry8_006368e0);

// _Push_heap is f_006368e0.cpp's; only referenced here.
// src: LIB [0x006368e0]
extern template void std::_Push_heap<HeapEntry8_006368e0*, int, HeapEntry8_006368e0, HeapLess_006368e0>(
    HeapEntry8_006368e0*, int, int, HeapEntry8_006368e0, HeapLess_006368e0);

// The std heap helper that moves a hole down to the bottom, then pushes the value back up.
// src: LIB [0x00637ca0]
extern template void std::_Adjust_heap<HeapEntry8_006368e0*, int, HeapEntry8_006368e0, HeapLess_006368e0>(
    HeapEntry8_006368e0*, int, int, HeapEntry8_006368e0, HeapLess_006368e0);

// The std helper that turns a range into a heap (std::make_heap with a comparison).
// src: LIB [0x00639e30]
template void std::_Make_heap<HeapEntry8_006368e0*, int, HeapEntry8_006368e0, HeapLess_006368e0>(
    HeapEntry8_006368e0*, HeapEntry8_006368e0*, HeapLess_006368e0, int*, HeapEntry8_006368e0*);
