// c5d-cflags: -/arch:SSE2 +/arch:SSE
#include <algorithm>
#include <functional>

// src: GUESS (confidence: low)
struct SortItem_0058c150
{
    int m_a;
    int m_b;
    float m_key;

    bool operator<(const SortItem_0058c150& o) const { return m_key < o.m_key; }
};

// std::_Median over SortItem_0058c150 with std::less, emitted on its own.
template void std::_Median<SortItem_0058c150*, std::less<SortItem_0058c150> >(
    SortItem_0058c150*, SortItem_0058c150*, SortItem_0058c150*, std::less<SortItem_0058c150>);
