// c5d-cflags: -/EHsc -/arch:SSE2 +/arch:SSE
// std::_Unguarded_partition (VC9 <algorithm>), std::sort's split step: gathers the elements equal to
// the pivot in the middle, the smaller ones before them and the larger ones after.
#include <algorithm>
#include <functional>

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

// Matched under another file's name for the same element; this forwards to it.
// src: LIB [0x0051d520]
template <> void std::_Median<UnkRecord1C_0051b670*, std::less<UnkRecord1C_0051b670> >(UnkRecord1C_0051b670*, UnkRecord1C_0051b670*, UnkRecord1C_0051b670*, std::less<UnkRecord1C_0051b670>);
// src: LIB
template <> inline void std::_Median<UnkRecord1C_0051b670*>(UnkRecord1C_0051b670* a0, UnkRecord1C_0051b670* a1, UnkRecord1C_0051b670* a2)
{
    reinterpret_cast<void (*)(UnkRecord1C_0051b670*, UnkRecord1C_0051b670*, UnkRecord1C_0051b670*)>(static_cast<void (*)(UnkRecord1C_0051b670*, UnkRecord1C_0051b670*, UnkRecord1C_0051b670*, std::less<UnkRecord1C_0051b670>)>(&std::_Median<UnkRecord1C_0051b670*, std::less<UnkRecord1C_0051b670> >))(a0, a1, a2);
}

// src: LIB [0x0051e070]
template std::pair<UnkRecord1C_0051b670*, UnkRecord1C_0051b670*> std::_Unguarded_partition<UnkRecord1C_0051b670*>(UnkRecord1C_0051b670*, UnkRecord1C_0051b670*);
