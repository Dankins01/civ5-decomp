// c5d-cflags: -/GL
#include <algorithm>

// An 8-byte (key, value) pair sorted by its unsigned key.
// src: GUESS (confidence: low)
struct KeyValue_00828d70
{
    bool operator<(const KeyValue_00828d70& o) const { return m_uiKey < o.m_uiKey; }

    // src: GUESS (confidence: low)
    unsigned int m_uiKey;
    // src: GUESS (confidence: low)
    unsigned int m_uiValue;
};

// std::_Insertion_sort over these pairs, emitted on its own.
template void std::_Insertion_sort<KeyValue_00828d70*>(KeyValue_00828d70*, KeyValue_00828d70*);
