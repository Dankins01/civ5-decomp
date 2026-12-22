// c5d-cflags: -/EHsc -/GL
// std::map::operator[] for a map from an unsigned id to an integer, emitted on its own. The hinted insert it calls is
// the one at 0x004ab230, which the linker folded with this map's.
#include <map>

typedef std::map<unsigned int, int> Map_004ab3a0;
typedef std::_Tree<std::_Tmap_traits<unsigned int, int, std::less<unsigned int>,
    std::allocator<std::pair<const unsigned int, int> >, false> > Tree_004ab3a0;

// src: LIB [0x004ab230]
template <> Tree_004ab3a0::iterator Tree_004ab3a0::insert(const_iterator, const value_type&);

// src: LIB [0x004ab3a0]
template int& std::map<unsigned int, int>::operator[](const unsigned int&);
