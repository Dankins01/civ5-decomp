// c5d-cflags: -/arch:SSE2 +/arch:SSE
#include <algorithm>
#include <functional>

// src: GUESS (confidence: low)
struct SortItem_00834310
{
    int m_a;
    int m_b;
    float m_key;
    int m_aiRest[6];

    bool operator<(const SortItem_00834310& o) const { return m_key < o.m_key; }
};

// std::_Median over SortItem_00834310 with std::less, emitted on its own.
template void std::_Median<SortItem_00834310*, std::less<SortItem_00834310> >(
    SortItem_00834310*, SortItem_00834310*, SortItem_00834310*, std::less<SortItem_00834310>);
