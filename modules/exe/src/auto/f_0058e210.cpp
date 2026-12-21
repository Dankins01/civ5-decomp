// c5d-cflags: -/GL -/EHsc
// std::_Tree::erase of a range (VC9 <xtree>) for a 0x8-byte value.
#include <map>

// src: GUESS (confidence: low)
struct V58e210
{
    // src: GUESS (confidence: low)
    int m_aiData[1];
};

typedef std::_Tree<std::_Tmap_traits<int, V58e210, std::less<int>, std::allocator<std::pair<const int, V58e210> >, false> > Tree_0058e210;

// Built elsewhere for the game's own element type, so these are only declared here.
// src: LIB [0x0058ce70]
template <> std::_Tree<std::_Tmap_traits<int,V58e210,std::less<int>,std::allocator<std::pair<int const ,V58e210> >,0> >::iterator std::_Tree<std::_Tmap_traits<int,V58e210,std::less<int>,std::allocator<std::pair<int const ,V58e210> >,0> >::erase(std::_Tree<std::_Tmap_traits<int,V58e210,std::less<int>,std::allocator<std::pair<int const ,V58e210> >,0> >::const_iterator);
// src: LIB [0x0058db70]
template <> void std::_Tree<std::_Tmap_traits<int,V58e210,std::less<int>,std::allocator<std::pair<int const ,V58e210> >,0> >::_Erase(std::_Tree_nod<std::_Tmap_traits<int,V58e210,std::less<int>,std::allocator<std::pair<int const ,V58e210> >,0> >::_Node *);

// src: LIB [0x0058e210]
template Tree_0058e210::iterator Tree_0058e210::erase(const_iterator, const_iterator);
