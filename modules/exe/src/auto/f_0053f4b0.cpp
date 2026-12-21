#include <algorithm>
#include <functional>

// src: GUESS (confidence: low)
struct SortBlock_0053f4b0
{
    unsigned int m_key;
    int m_data[3];

    bool operator<(const SortBlock_0053f4b0& o) const { return m_key < o.m_key; }
};

// std::_Median over SortBlock_0053f4b0 with std::less, emitted on its own; it calls std::_Med3
// at 0x0053f080.
template void std::_Median<SortBlock_0053f4b0*, std::less<SortBlock_0053f4b0> >(
    SortBlock_0053f4b0*, SortBlock_0053f4b0*, SortBlock_0053f4b0*, std::less<SortBlock_0053f4b0>);
