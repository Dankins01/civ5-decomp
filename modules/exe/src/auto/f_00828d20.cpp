// c5d-cflags: -/EHsc -/GL
// std::_Make_heap for the 8-byte entries of f_00827cc0.cpp, emitted on its own: walks the holes
// of the top half from the middle back to the first and sifts each down (_Adjust_heap).
#include <algorithm>

// src: GUESS (confidence: low)
struct Entry_00823ca0
{
    // src: GUESS (confidence: low)
    bool operator<(const Entry_00823ca0& kOther) const { return m_uiKey < kOther.m_uiKey; }

    // src: GUESS (confidence: low)
    unsigned int m_uiKey;
    // src: GUESS (confidence: low)
    int m_iValue;
};

// _Adjust_heap is f_00827cc0.cpp's; only referenced here.
// src: LIB [0x00827cc0]
extern template void std::_Adjust_heap<Entry_00823ca0*, int, Entry_00823ca0>(Entry_00823ca0*, int, int, Entry_00823ca0);

// src: LIB [0x00828d20]
template void std::_Make_heap<Entry_00823ca0*, int, Entry_00823ca0>(Entry_00823ca0*, Entry_00823ca0*, int*, Entry_00823ca0*);
