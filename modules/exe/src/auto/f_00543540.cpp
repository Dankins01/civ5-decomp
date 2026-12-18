// c5d-cflags: -/GL
#include <algorithm>

// src: GUESS (confidence: medium) [0x00541b10]
struct PairF8_00541b10
{
    // src: GUESS (confidence: low)
    float m_a;
    // src: GUESS (confidence: low)
    float m_b;

    // src: GUESS (confidence: low)
    PairF8_00541b10(const PairF8_00541b10& o) : m_a(o.m_a), m_b(o.m_b) {}

    // src: GUESS (confidence: low)
    bool operator<(const PairF8_00541b10& rhs) const
    {
        if (m_b < rhs.m_b)
            return true;
        if (rhs.m_b < m_b)
            return false;
        return m_a < rhs.m_a;
    }
};

// The heap's ordering: the pair's own operator<.
// src: GUESS (confidence: low)
struct PairF8Less_005424a0
{
    // src: GUESS (confidence: low)
    bool operator()(const PairF8_00541b10& a, const PairF8_00541b10& b) const { return a < b; }
};

// std::_Push_heap for this element is the function at 0x00541b10 (its own file); this file
// only refers to it, so the compiler doesn't emit a second copy here.
// src: LIB
extern template void std::_Push_heap<PairF8_00541b10*, int, PairF8_00541b10, PairF8Less_005424a0>(
    PairF8_00541b10*, int, int, PairF8_00541b10, PairF8Less_005424a0);

// std::_Adjust_heap for this element is its own file's; only referenced here.
// src: LIB
extern template void std::_Adjust_heap<PairF8_00541b10*, int, PairF8_00541b10, PairF8Less_005424a0>(
    PairF8_00541b10*, int, int, PairF8_00541b10, PairF8Less_005424a0);

// The std helper that turns a range into a heap (std::make_heap with a comparison).
// src: LIB [0x00543540]
template void std::_Make_heap<PairF8_00541b10*, int, PairF8_00541b10, PairF8Less_005424a0>(
    PairF8_00541b10*, PairF8_00541b10*, PairF8Less_005424a0, int*, PairF8_00541b10*);
