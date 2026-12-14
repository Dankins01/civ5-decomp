// c5d-cflags: -/arch:SSE2 +/arch:SSE
#include <algorithm>
#include <functional>

// src: GUESS (confidence: low)
struct SortItem_005126b0
{
    int m_a;
    int m_b;
    float m_key;

    bool operator<(const SortItem_005126b0& o) const { return m_key < o.m_key; }
};

// std::_Median over SortItem_005126b0 with std::less, emitted on its own.
template void std::_Median<SortItem_005126b0*, std::less<SortItem_005126b0> >(
    SortItem_005126b0*, SortItem_005126b0*, SortItem_005126b0*, std::less<SortItem_005126b0>);
