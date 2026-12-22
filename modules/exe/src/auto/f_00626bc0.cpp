// c5d-cflags: -/EHsc -/GL
// std::map::operator[] for a map from a number to a small value, emitted on its own: finds the key, or
// inserts it with an empty value. The insert it calls is only declared. The allocator isn't used by its
// code, so the standard one stands in for it.
#include <map>

// src: GUESS (confidence: low)
struct Value_00626bc0
{
    // src: GUESS (confidence: low)
    Value_00626bc0() : m_i00(-1), m_uiLow(0xffff), m_uiHigh(0xffff) {}

    int m_i00;
    unsigned int m_uiLow : 16;
    unsigned int m_uiHigh : 16;
};

// src: GUESS (confidence: low)
typedef std::map<unsigned int, Value_00626bc0, std::less<unsigned int>,
    std::allocator<std::pair<const unsigned int, Value_00626bc0> > >
    Map_00626bc0;
// src: GUESS (confidence: low)
typedef std::_Tree<std::_Tmap_traits<unsigned int, Value_00626bc0, std::less<unsigned int>,
    std::allocator<std::pair<const unsigned int, Value_00626bc0> >, false> >
    Tree_00626bc0;

extern template Tree_00626bc0::iterator Tree_00626bc0::insert(Tree_00626bc0::const_iterator, const Tree_00626bc0::value_type&);

// src: LIB [0x00626bc0]
template Map_00626bc0::mapped_type& Map_00626bc0::operator[](const unsigned int&);
