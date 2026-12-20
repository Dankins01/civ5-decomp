// c5d-cflags: -/GL -/EHsc
// std::_Tree::erase of a range (VC9 <xtree>) for a 0xc-byte value.
#include <map>

// src: GUESS (confidence: low)
struct V678f70
{
    // src: GUESS (confidence: low)
    int m_aiData[2];
};

typedef std::_Tree<std::_Tmap_traits<int, V678f70, std::less<int>, std::allocator<std::pair<const int, V678f70> >, false> > Tree_00678f70;

// Built elsewhere for the game's own element type, so these are only declared here.
// src: LIB [0x00677b80]
template <> std::_Tree<std::_Tmap_traits<int,V678f70,std::less<int>,std::allocator<std::pair<int const ,V678f70> >,0> >::iterator std::_Tree<std::_Tmap_traits<int,V678f70,std::less<int>,std::allocator<std::pair<int const ,V678f70> >,0> >::erase(std::_Tree<std::_Tmap_traits<int,V678f70,std::less<int>,std::allocator<std::pair<int const ,V678f70> >,0> >::const_iterator);
// src: LIB [0x00677fe0]
template <> void std::_Tree<std::_Tmap_traits<int,V678f70,std::less<int>,std::allocator<std::pair<int const ,V678f70> >,0> >::_Erase(std::_Tree_nod<std::_Tmap_traits<int,V678f70,std::less<int>,std::allocator<std::pair<int const ,V678f70> >,0> >::_Node *);

// src: LIB [0x00678f70]
template Tree_00678f70::iterator Tree_00678f70::erase(const_iterator, const_iterator);
