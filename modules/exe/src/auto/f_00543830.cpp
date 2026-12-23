// c5d-cflags: -/EHsc -/arch:SSE2 +/arch:SSE
// std::_Make_heap (VC9 <algorithm>): sifts every parent down, from the last.
#include <algorithm>
#include <functional>

// A 16-byte heap entry ordered by the (major, minor) key in its second half.
// src: GUESS (confidence: low)
struct HeapEntry_00541c10
{
    // src: GUESS (confidence: low)
    bool operator<(const HeapEntry_00541c10& o) const
    {
        if (m_uiMajor == o.m_uiMajor)
            return m_uiMinor < o.m_uiMinor;
        return m_uiMajor < o.m_uiMajor;
    }

    // src: GUESS (confidence: low)
    unsigned int m_uiA;             // +0x0
    // src: GUESS (confidence: low)
    unsigned int m_uiB;             // +0x4
    // src: GUESS (confidence: low)
    unsigned int m_uiMajor;         // +0x8
    // src: GUESS (confidence: low)
    unsigned int m_uiMinor;         // +0xc
};

// Built in its own file.
// src: LIB [0x005426a0]
template <> void std::_Adjust_heap<HeapEntry_00541c10*, int, HeapEntry_00541c10, std::less<HeapEntry_00541c10> >(HeapEntry_00541c10*, int, int, HeapEntry_00541c10, std::less<HeapEntry_00541c10>);

// src: LIB [0x00543830]
template void std::_Make_heap<HeapEntry_00541c10*, int, HeapEntry_00541c10, std::less<HeapEntry_00541c10> >(HeapEntry_00541c10*, HeapEntry_00541c10*, std::less<HeapEntry_00541c10>, int*, HeapEntry_00541c10*);
