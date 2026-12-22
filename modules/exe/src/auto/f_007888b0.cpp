// c5d-cflags: -/GL -/EHsc
// std::_Tree::erase of a range (VC9 <xtree>) for a 0x108-byte value.
#include <map>

// src: GUESS (confidence: low)
struct V7888b0
{
    // src: GUESS (confidence: low)
    int m_aiData[0x41];
};

typedef std::_Tree<std::_Tmap_traits<int, V7888b0, std::less<int>, std::allocator<std::pair<const int, V7888b0> >, false> > Tree_007888b0;

// Built elsewhere for the game's own element type, so these are only declared here.
// src: LIB [0x007872f0]
template <> void std::_Tree<std::_Tmap_traits<int,V7888b0,std::less<int>,std::allocator<std::pair<int const ,V7888b0> >,0> >::_Erase(std::_Tree_nod<std::_Tmap_traits<int,V7888b0,std::less<int>,std::allocator<std::pair<int const ,V7888b0> >,0> >::_Node *);
// src: LIB [0x00787740]
template <> std::_Tree<std::_Tmap_traits<int,V7888b0,std::less<int>,std::allocator<std::pair<int const ,V7888b0> >,0> >::iterator std::_Tree<std::_Tmap_traits<int,V7888b0,std::less<int>,std::allocator<std::pair<int const ,V7888b0> >,0> >::erase(std::_Tree<std::_Tmap_traits<int,V7888b0,std::less<int>,std::allocator<std::pair<int const ,V7888b0> >,0> >::const_iterator);

// src: LIB [0x007888b0]
template Tree_007888b0::iterator Tree_007888b0::erase(const_iterator, const_iterator);
