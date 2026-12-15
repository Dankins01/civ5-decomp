#include <vector>
#include <algorithm>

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

// The std::push_heap helper over a vector of these entries with a function-pointer comparison,
// emitted on its own.
template void std::_Push_heap<std::vector<HeapEntry8_00854150>::iterator, int, HeapEntry8_00854150, HeapLess_00854150>(
    std::vector<HeapEntry8_00854150>::iterator, int, int, HeapEntry8_00854150, HeapLess_00854150);
