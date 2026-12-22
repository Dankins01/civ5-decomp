// c5d-cflags: -/arch:SSE2 +/arch:SSE
// std::_Chunked_merge (VC9 <algorithm>, part of std::stable_sort) with a predicate, for the 28-byte
// records of f_00572b10.cpp, emitted on its own.
#include <algorithm>

// src: GUESS (confidence: low)
struct Record_00573d90
{
    int m_ai00[3];
    unsigned int m_uiKey;  // +0x0c
    int m_ai10[3];
};

// src: GUESS (confidence: low)
struct Less_00573d90
{
    // src: GUESS (confidence: low)
    __forceinline bool operator()(const Record_00573d90& kA, const Record_00573d90& kB) const { return kA.m_uiKey < kB.m_uiKey; }
};

// src: LIB [0x00573d90]
template void std::_Chunked_merge<Record_00573d90*, Record_00573d90*, int, Less_00573d90>(
    Record_00573d90*, Record_00573d90*, Record_00573d90*, int, int, Less_00573d90);
