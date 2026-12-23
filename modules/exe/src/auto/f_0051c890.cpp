// c5d-cflags: -/EHsc -/arch:SSE2 +/arch:SSE
// std::_Adjust_heap (VC9 <algorithm>): moves a hole down to the bottom, then pushes the value back up.
#include <algorithm>

// The record of f_0051b670.cpp, ordered by m_10.
// src: GUESS (confidence: low)
struct UnkRecord1C_0051b670
{
    // src: GUESS (confidence: low)
    UnkRecord1C_0051b670(const UnkRecord1C_0051b670& o)
        : m_00(o.m_00), m_04(o.m_04), m_08(o.m_08), m_0C(o.m_0C), m_10(o.m_10), m_14(o.m_14), m_18(o.m_18)
    {
    }
    // src: GUESS (confidence: low)
    bool operator<(const UnkRecord1C_0051b670& o) const { return m_10 < o.m_10; }

    char m_00;  // src: GUESS (confidence: low)
    int m_04;  // src: GUESS (confidence: low)
    int m_08;  // src: GUESS (confidence: low)
    int m_0C;  // src: GUESS (confidence: low)
    float m_10;  // src: GUESS (confidence: low)
    float m_14;  // src: GUESS (confidence: low)
    float m_18;  // src: GUESS (confidence: low)
};

// Built in its own file.
// src: LIB [0x0051b6e0]
template <> void std::_Push_heap<UnkRecord1C_0051b670*, int, UnkRecord1C_0051b670>(UnkRecord1C_0051b670*, int, int, UnkRecord1C_0051b670);

// src: LIB [0x0051c890]
template void std::_Adjust_heap<UnkRecord1C_0051b670*, int, UnkRecord1C_0051b670>(UnkRecord1C_0051b670*, int, int, UnkRecord1C_0051b670);
