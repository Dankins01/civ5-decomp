// c5d-cflags: -/EHsc -/GL
// std::map::operator[] for a map from a number to a small value, emitted on its own: finds the key, or
// inserts it with an empty value. The insert it calls is only declared. The allocator isn't used by its
// code, so the standard one stands in for it.
#include <map>

// src: GUESS (confidence: low)
struct Value_00855c10
{
    // src: GUESS (confidence: low)
    Value_00855c10() : m_i(0) {}

    int m_i;
};

// src: GUESS (confidence: low)
typedef std::map<unsigned short, Value_00855c10, std::less<unsigned short>,
    std::allocator<std::pair<const unsigned short, Value_00855c10> > >
    Map_00855c10;
// src: GUESS (confidence: low)
typedef std::_Tree<std::_Tmap_traits<unsigned short, Value_00855c10, std::less<unsigned short>,
    std::allocator<std::pair<const unsigned short, Value_00855c10> >, false> >
    Tree_00855c10;

extern template Tree_00855c10::iterator Tree_00855c10::insert(Tree_00855c10::const_iterator, const Tree_00855c10::value_type&);

// src: LIB [0x00855c10]
template Map_00855c10::mapped_type& Map_00855c10::operator[](const unsigned short&);
