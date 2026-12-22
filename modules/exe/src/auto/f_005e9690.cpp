// c5d-cflags: -/arch:SSE2 +/arch:SSE -/EHsc -/GL
// std::map::operator[] for a map from an int to a pair of indices that start out as -1: finds the key, or inserts it.
#include <map>

// src: GUESS (confidence: low)
struct Pair_005e9690
{
    // src: GUESS (confidence: low)
    Pair_005e9690()
    {
        m_uiFirst = -1;
        m_uiSecond = -1;
    }
    unsigned int m_uiFirst;   // src: GUESS (confidence: low)
    unsigned int m_uiSecond;  // src: GUESS (confidence: low)
};
typedef std::map<int, Pair_005e9690> Map_005e9690;
// src: LIB [0x005e9690]
template Map_005e9690::mapped_type& Map_005e9690::operator[](const int&);
