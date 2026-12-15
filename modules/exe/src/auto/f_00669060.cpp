// c5d-cflags: -/GL
#include <algorithm>

// An 8-byte (value, priority) pair; sorting puts the highest priority first.
// src: GUESS (confidence: low)
struct Prioritized_00669060
{
    bool operator<(const Prioritized_00669060& o) const { return m_iPriority > o.m_iPriority; }

    // src: GUESS (confidence: low)
    int m_iValue;
    // src: GUESS (confidence: low)
    int m_iPriority;
};

// std::_Insertion_sort over these pairs, emitted on its own.
template void std::_Insertion_sort<Prioritized_00669060*>(Prioritized_00669060*, Prioritized_00669060*);
