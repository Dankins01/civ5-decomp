// c5d-cflags: -/GL -/EHsc
// std::_Tree::erase of a range (VC9 <xtree>) for a 0x14-byte value.
#include <map>

// src: GUESS (confidence: low)
struct V6478f0
{
    // src: GUESS (confidence: low)
    int m_aiData[4];
};

typedef std::_Tree<std::_Tmap_traits<int, V6478f0, std::less<int>, std::allocator<std::pair<const int, V6478f0> >, false> > Tree_006478f0;

// Built elsewhere for the game's own element type, so these are only declared here.
// src: LIB [0x00647300]
template <> std::_Tree<std::_Tmap_traits<int,V6478f0,std::less<int>,std::allocator<std::pair<int const ,V6478f0> >,0> >::iterator std::_Tree<std::_Tmap_traits<int,V6478f0,std::less<int>,std::allocator<std::pair<int const ,V6478f0> >,0> >::erase(std::_Tree<std::_Tmap_traits<int,V6478f0,std::less<int>,std::allocator<std::pair<int const ,V6478f0> >,0> >::const_iterator);
// src: LIB [0x00647640]
template <> void std::_Tree<std::_Tmap_traits<int,V6478f0,std::less<int>,std::allocator<std::pair<int const ,V6478f0> >,0> >::_Erase(std::_Tree_nod<std::_Tmap_traits<int,V6478f0,std::less<int>,std::allocator<std::pair<int const ,V6478f0> >,0> >::_Node *);

// src: LIB [0x006478f0]
template Tree_006478f0::iterator Tree_006478f0::erase(const_iterator, const_iterator);
