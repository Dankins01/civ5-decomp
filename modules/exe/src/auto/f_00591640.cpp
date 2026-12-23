// c5d-cflags: -/EHsc -/arch:SSE2 +/arch:SSE
// std::_Adjust_heap (VC9 <algorithm>): moves a hole down to the bottom, then pushes the value back up.
#include <algorithm>
#include <functional>

// A 16-byte heap entry ordered by (major, minor) key.
// src: GUESS (confidence: low)
struct HeapEntry_00590b10
{
    // src: GUESS (confidence: low)
    bool operator<(const HeapEntry_00590b10& o) const
    {
        if (m_uiMajor == o.m_uiMajor)
            return m_uiMinor < o.m_uiMinor;
        return m_uiMajor < o.m_uiMajor;
    }

    // src: GUESS (confidence: low)
    unsigned int m_uiMajor;         // +0x0
    // src: GUESS (confidence: low)
    unsigned int m_uiMinor;         // +0x4
    // src: GUESS (confidence: low)
    unsigned int m_uiA;             // +0x8
    // src: GUESS (confidence: low)
    unsigned int m_uiB;             // +0xc
};

// Matched under another file's name for the same element; this forwards to it.
// src: LIB [0x00590b10]
template <> void std::_Push_heap<HeapEntry_00590b10*, int, HeapEntry_00590b10>(HeapEntry_00590b10*, int, int, HeapEntry_00590b10);
// src: LIB
template <> inline void std::_Push_heap<HeapEntry_00590b10*, int, HeapEntry_00590b10, std::less<HeapEntry_00590b10> >(HeapEntry_00590b10* a0, int a1, int a2, HeapEntry_00590b10 a3, std::less<HeapEntry_00590b10> a4)
{
    reinterpret_cast<void (*)(HeapEntry_00590b10*, int, int, HeapEntry_00590b10, std::less<HeapEntry_00590b10>)>(static_cast<void (*)(HeapEntry_00590b10*, int, int, HeapEntry_00590b10)>(&std::_Push_heap<HeapEntry_00590b10*, int, HeapEntry_00590b10>))(a0, a1, a2, a3, a4);
}

// src: LIB [0x00591640]
template void std::_Adjust_heap<HeapEntry_00590b10*, int, HeapEntry_00590b10, std::less<HeapEntry_00590b10> >(HeapEntry_00590b10*, int, int, HeapEntry_00590b10, std::less<HeapEntry_00590b10>);
