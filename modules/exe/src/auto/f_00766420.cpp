// c5d-cflags: -/GL -/EHsc
// std::_Tree::erase of a range (VC9 <xtree>) for a 0xc-byte value.
#include <map>

// src: GUESS (confidence: low)
struct V766420
{
    // src: GUESS (confidence: low)
    int m_aiData[2];
};

typedef std::_Tree<std::_Tmap_traits<int, V766420, std::less<int>, std::allocator<std::pair<const int, V766420> >, false> > Tree_00766420;

// Built elsewhere for the game's own element type, so these are only declared here.
// src: LIB [0x00766090]
template <> std::_Tree<std::_Tmap_traits<int,V766420,std::less<int>,std::allocator<std::pair<int const ,V766420> >,0> >::iterator std::_Tree<std::_Tmap_traits<int,V766420,std::less<int>,std::allocator<std::pair<int const ,V766420> >,0> >::erase(std::_Tree<std::_Tmap_traits<int,V766420,std::less<int>,std::allocator<std::pair<int const ,V766420> >,0> >::const_iterator);
// src: LIB [0x007663b0]
template <> void std::_Tree<std::_Tmap_traits<int,V766420,std::less<int>,std::allocator<std::pair<int const ,V766420> >,0> >::_Erase(std::_Tree_nod<std::_Tmap_traits<int,V766420,std::less<int>,std::allocator<std::pair<int const ,V766420> >,0> >::_Node *);

// src: LIB [0x00766420]
template Tree_00766420::iterator Tree_00766420::erase(const_iterator, const_iterator);
