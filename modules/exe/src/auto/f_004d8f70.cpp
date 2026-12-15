// c5d-cflags: -/GL
#include <algorithm>

// src: GUESS (confidence: low)
struct SortEntry40_004d8f70
{
    // src: GUESS (confidence: low)
    unsigned int m_key;
    int m_data[15];

    bool operator<(const SortEntry40_004d8f70& other) const { return m_key < other.m_key; }
};

// The std::sort insertion-sort helper for these entries, emitted on its own.
template void std::_Insertion_sort<SortEntry40_004d8f70*>(SortEntry40_004d8f70*, SortEntry40_004d8f70*);
