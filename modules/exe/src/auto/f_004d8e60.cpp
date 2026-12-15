#include <algorithm>
#include <functional>

// src: GUESS (confidence: low)
struct SortBlock_004d8b20
{
    unsigned int m_key;
    int m_data[15];

    bool operator<(const SortBlock_004d8b20& o) const { return m_key < o.m_key; }
};

// std::_Median over SortBlock_004d8b20 with std::less, emitted on its own; it calls std::_Med3
// at 0x004d8b20.
template void std::_Median<SortBlock_004d8b20*, std::less<SortBlock_004d8b20> >(
    SortBlock_004d8b20*, SortBlock_004d8b20*, SortBlock_004d8b20*, std::less<SortBlock_004d8b20>);
