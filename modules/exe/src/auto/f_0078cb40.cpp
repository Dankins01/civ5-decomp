// c5d-cflags: -/EHsc -/GL
// std::map::operator[] for a map from a number to a small value, emitted on its own: finds the key, or
// inserts it with an empty value. The insert it calls is only declared. The allocator isn't used by its
// code, so the standard one stands in for it.
#include <map>

// src: GUESS (confidence: low)
typedef std::map<unsigned int, float, std::less<unsigned int>,
    std::allocator<std::pair<const unsigned int, float> > >
    Map_0078cb40;
// src: GUESS (confidence: low)
typedef std::_Tree<std::_Tmap_traits<unsigned int, float, std::less<unsigned int>,
    std::allocator<std::pair<const unsigned int, float> >, false> >
    Tree_0078cb40;

extern template Tree_0078cb40::iterator Tree_0078cb40::insert(Tree_0078cb40::const_iterator, const Tree_0078cb40::value_type&);

// src: LIB [0x0078cb40]
template Map_0078cb40::mapped_type& Map_0078cb40::operator[](const unsigned int&);
