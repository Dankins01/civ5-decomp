// c5d-cflags: -/EHsc -/arch:SSE2 +/arch:SSE
// std::_Adjust_heap (VC9 <algorithm>): moves a hole down to the bottom, then pushes the value back up.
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

// Matched under another file's name for the same element; this forwards to it.
// src: LIB [0x00541c10]
template <> void std::_Push_heap<HeapEntry_00541c10*, int, HeapEntry_00541c10>(HeapEntry_00541c10*, int, int, HeapEntry_00541c10);
// src: LIB
template <> inline void std::_Push_heap<HeapEntry_00541c10*, int, HeapEntry_00541c10, std::less<HeapEntry_00541c10> >(HeapEntry_00541c10* a0, int a1, int a2, HeapEntry_00541c10 a3, std::less<HeapEntry_00541c10> a4)
{
    reinterpret_cast<void (*)(HeapEntry_00541c10*, int, int, HeapEntry_00541c10, std::less<HeapEntry_00541c10>)>(static_cast<void (*)(HeapEntry_00541c10*, int, int, HeapEntry_00541c10)>(&std::_Push_heap<HeapEntry_00541c10*, int, HeapEntry_00541c10>))(a0, a1, a2, a3, a4);
}

// src: LIB [0x005426a0]
template void std::_Adjust_heap<HeapEntry_00541c10*, int, HeapEntry_00541c10, std::less<HeapEntry_00541c10> >(HeapEntry_00541c10*, int, int, HeapEntry_00541c10, std::less<HeapEntry_00541c10>);
