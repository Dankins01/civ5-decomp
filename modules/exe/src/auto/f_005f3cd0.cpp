// c5d-cflags: -/GL -/EHsc
// std::_Tree::erase of a range (VC9 <xtree>) for a 0x8-byte value.
#include <map>

// src: GUESS (confidence: low)
struct V5f3cd0
{
    // src: GUESS (confidence: low)
    int m_aiData[1];
};

typedef std::_Tree<std::_Tmap_traits<int, V5f3cd0, std::less<int>, std::allocator<std::pair<const int, V5f3cd0> >, false> > Tree_005f3cd0;

// Built elsewhere for the game's own element type, so these are only declared here.
// src: LIB [0x005f36c0]
template <> std::_Tree<std::_Tmap_traits<int,V5f3cd0,std::less<int>,std::allocator<std::pair<int const ,V5f3cd0> >,0> >::iterator std::_Tree<std::_Tmap_traits<int,V5f3cd0,std::less<int>,std::allocator<std::pair<int const ,V5f3cd0> >,0> >::erase(std::_Tree<std::_Tmap_traits<int,V5f3cd0,std::less<int>,std::allocator<std::pair<int const ,V5f3cd0> >,0> >::const_iterator);
// src: LIB [0x005f39e0]
template <> void std::_Tree<std::_Tmap_traits<int,V5f3cd0,std::less<int>,std::allocator<std::pair<int const ,V5f3cd0> >,0> >::_Erase(std::_Tree_nod<std::_Tmap_traits<int,V5f3cd0,std::less<int>,std::allocator<std::pair<int const ,V5f3cd0> >,0> >::_Node *);

// src: LIB [0x005f3cd0]
template Tree_005f3cd0::iterator Tree_005f3cd0::erase(const_iterator, const_iterator);
