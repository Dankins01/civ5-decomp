// c5d-cflags: -/GL -/EHsc
// std::_Tree::erase of a range (VC9 <xtree>) for a 0x8-byte value.
#include <map>

// src: GUESS (confidence: low)
struct V4ab120
{
    // src: GUESS (confidence: low)
    int m_aiData[1];
};

typedef std::_Tree<std::_Tmap_traits<int, V4ab120, std::less<int>, std::allocator<std::pair<const int, V4ab120> >, false> > Tree_004ab120;

// Built elsewhere for the game's own element type, so these are only declared here.
// src: LIB [0x00775b60]
template <> void std::_Tree<std::_Tmap_traits<int,V4ab120,std::less<int>,std::allocator<std::pair<int const ,V4ab120> >,0> >::_Erase(std::_Tree_nod<std::_Tmap_traits<int,V4ab120,std::less<int>,std::allocator<std::pair<int const ,V4ab120> >,0> >::_Node *);
// src: LIB [0x004a87f0]
template <> std::_Tree<std::_Tmap_traits<int,V4ab120,std::less<int>,std::allocator<std::pair<int const ,V4ab120> >,0> >::iterator std::_Tree<std::_Tmap_traits<int,V4ab120,std::less<int>,std::allocator<std::pair<int const ,V4ab120> >,0> >::erase(std::_Tree<std::_Tmap_traits<int,V4ab120,std::less<int>,std::allocator<std::pair<int const ,V4ab120> >,0> >::const_iterator);

// src: LIB [0x004ab120]
template Tree_004ab120::iterator Tree_004ab120::erase(const_iterator, const_iterator);
