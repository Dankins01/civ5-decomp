// c5d-cflags: -/EHsc -/GL
// std::map const_iterator step (_Tree::const_iterator::_Inc) for a map of int keys to 8-byte
// values: the leftmost node of the right subtree, or the first ancestor reached from its left.
// Any map whose entries are 12 bytes compiles to this same code; the value is a stand-in.
#include <map>

// src: GUESS (confidence: low)
struct Value_008648e0
{
    // src: GUESS (confidence: low)
    int m_ai[2];
};

// src: GUESS (confidence: low)
typedef std::map<int, Value_008648e0> Map_008648e0;

// src: LIB [0x008648e0]
template void Map_008648e0::_Mybase::const_iterator::_Inc();
