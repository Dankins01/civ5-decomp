// c5d-cflags: -/GL -/EHsc
// std::_Tree::erase of a range (VC9 <xtree>) for a 0x8-byte value.
#include <map>

// src: GUESS (confidence: low)
struct V844150
{
    // src: GUESS (confidence: low)
    int m_aiData[1];
};

typedef std::_Tree<std::_Tmap_traits<int, V844150, std::less<int>, std::allocator<std::pair<const int, V844150> >, false> > Tree_00844150;

// Built elsewhere for the game's own element type, so these are only declared here.
// src: LIB [0x00843720]
template <> std::_Tree<std::_Tmap_traits<int,V844150,std::less<int>,std::allocator<std::pair<int const ,V844150> >,0> >::iterator std::_Tree<std::_Tmap_traits<int,V844150,std::less<int>,std::allocator<std::pair<int const ,V844150> >,0> >::erase(std::_Tree<std::_Tmap_traits<int,V844150,std::less<int>,std::allocator<std::pair<int const ,V844150> >,0> >::const_iterator);
// src: LIB [0x00843500]
template <> void std::_Tree<std::_Tmap_traits<int,V844150,std::less<int>,std::allocator<std::pair<int const ,V844150> >,0> >::_Erase(std::_Tree_nod<std::_Tmap_traits<int,V844150,std::less<int>,std::allocator<std::pair<int const ,V844150> >,0> >::_Node *);

// src: LIB [0x00844150]
template Tree_00844150::iterator Tree_00844150::erase(const_iterator, const_iterator);
