// c5d-cflags: -/EHsc
// std::_Make_heap (VC9 <algorithm>): sifts every parent down, from the last.
#include <algorithm>
#include <functional>

// The element of f_004d8a60.cpp.
// src: GUESS (confidence: low)
struct HeapEntry40_004d8a60
{
    // src: GUESS (confidence: low)
    unsigned int m_key;
    int m_data[15];  // src: GUESS (confidence: low)

    // src: GUESS (confidence: low)
    bool operator<(const HeapEntry40_004d8a60& other) const { return m_key < other.m_key; }
};

// Built in its own file.
// src: LIB [0x004d8bd0]
template <> void std::_Adjust_heap<HeapEntry40_004d8a60*, int, HeapEntry40_004d8a60, std::less<HeapEntry40_004d8a60> >(HeapEntry40_004d8a60*, int, int, HeapEntry40_004d8a60, std::less<HeapEntry40_004d8a60>);

// src: LIB [0x004d8f10]
template void std::_Make_heap<HeapEntry40_004d8a60*, int, HeapEntry40_004d8a60, std::less<HeapEntry40_004d8a60> >(HeapEntry40_004d8a60*, HeapEntry40_004d8a60*, std::less<HeapEntry40_004d8a60>, int*, HeapEntry40_004d8a60*);
