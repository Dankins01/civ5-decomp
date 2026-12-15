// c5d-cflags: -/EHsc -/GL
#include <set>

// Constructor of an object holding a std::set of 12-byte elements followed by two fields
// that start at -1. The set's head node comes from the FireWorks global operator new, which
// the linker folded into FireMalloc (0x0045e0a0).

// src: GUESS (confidence: low)
struct Elem_005e9a50
{
    int m_a[3];

    bool operator<(const Elem_005e9a50& kOther) const { return m_a[0] < kOther.m_a[0]; }
};

// src: GUESS (confidence: low)
struct Owner_005e9a50
{
    std::set<Elem_005e9a50> m_kSet;   // +0x00
    // src: GUESS (confidence: low)
    struct Range
    {
        int m_iFirst;
        int m_iSecond;

        Range() : m_iFirst(-1), m_iSecond(-1) {}
    } m_kRange;                       // +0x0c

    Owner_005e9a50();
};

// src: GUESS (confidence: low) [0x005e9a50]
Owner_005e9a50::Owner_005e9a50()
{
}
