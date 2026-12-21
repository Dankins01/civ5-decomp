#include <algorithm>
#include <functional>

// src: GUESS (confidence: low)
struct SortBlock_005423f0
{
    unsigned int m_key;
    int m_data[3];

    bool operator<(const SortBlock_005423f0& o) const { return m_key < o.m_key; }
};

// std::_Median over SortBlock_005423f0 with std::less, emitted on its own; it calls std::_Med3
// at 0x00541a10.
template void std::_Median<SortBlock_005423f0*, std::less<SortBlock_005423f0> >(
    SortBlock_005423f0*, SortBlock_005423f0*, SortBlock_005423f0*, std::less<SortBlock_005423f0>);
