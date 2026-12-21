#include <algorithm>
#include <functional>

// src: GUESS (confidence: low)
struct SortBlock_00592230
{
    unsigned int m_key;
    int m_data[3];

    bool operator<(const SortBlock_00592230& o) const { return m_key < o.m_key; }
};

// std::_Median over SortBlock_00592230 with std::less, emitted on its own; it calls std::_Med3
// at 0x00591540.
template void std::_Median<SortBlock_00592230*, std::less<SortBlock_00592230> >(
    SortBlock_00592230*, SortBlock_00592230*, SortBlock_00592230*, std::less<SortBlock_00592230>);
