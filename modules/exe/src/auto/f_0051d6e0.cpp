// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// std::_Make_heap (VC9 <algorithm>): sifts every parent down, from the last.
#include <algorithm>

// src: GUESS (confidence: low)
struct Pair_0051d6e0
{
    // src: GUESS (confidence: low)
    Pair_0051d6e0(const Pair_0051d6e0& o) : m_a(o.m_a), m_b(o.m_b) {}

    int m_a;  // src: GUESS (confidence: low)
    int m_b;  // src: GUESS (confidence: low)
};

// The record of f_0051b670.cpp, with some of its fields grouped.
// src: GUESS (confidence: low)
struct UnkRecord1C_0051b670
{
    // src: GUESS (confidence: low)
    bool operator<(const UnkRecord1C_0051b670& o) const { return m_10 < o.m_10; }

    char m_00;  // src: GUESS (confidence: low)
    int m_04;  // src: GUESS (confidence: low)
    Pair_0051d6e0 m_08;  // src: GUESS (confidence: low)
    float m_10;  // src: GUESS (confidence: low)
    float m_14;  // src: GUESS (confidence: low)
    float m_18;  // src: GUESS (confidence: low)
};

// Built in its own file.
// src: LIB [0x0051c890]
template <> void std::_Adjust_heap<UnkRecord1C_0051b670*, int, UnkRecord1C_0051b670>(UnkRecord1C_0051b670*, int, int, UnkRecord1C_0051b670);

// src: LIB [0x0051d6e0]
template void std::_Make_heap<UnkRecord1C_0051b670*, int, UnkRecord1C_0051b670>(UnkRecord1C_0051b670*, UnkRecord1C_0051b670*, int*, UnkRecord1C_0051b670*);
