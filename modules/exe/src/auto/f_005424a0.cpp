#include <algorithm>

// src: GUESS (confidence: medium) [0x00541b10]
struct PairF8_00541b10
{
    float m_a;
    float m_b;

    PairF8_00541b10(const PairF8_00541b10& o) : m_a(o.m_a), m_b(o.m_b) {}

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
    bool operator()(const PairF8_00541b10& a, const PairF8_00541b10& b) const { return a < b; }
};

// std::_Adjust_heap over PairF8_00541b10, emitted on its own; it calls std::_Push_heap at
// 0x00541b10.
template void std::_Adjust_heap<PairF8_00541b10*, int, PairF8_00541b10, PairF8Less_005424a0>(
    PairF8_00541b10*, int, int, PairF8_00541b10, PairF8Less_005424a0);
