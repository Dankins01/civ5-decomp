// c5d-cflags: -/GL -/EHsc
// std::_Tree::clear (VC9 <xtree>) for the map of f_004ab120.cpp: erases every node, then points
// the head back at itself.
#include <map>

// src: GUESS (confidence: low)
struct V4ab120
{
    // src: GUESS (confidence: low)
    int m_aiData[1];
};

typedef std::_Tree<std::_Tmap_traits<int, V4ab120, std::less<int>, std::allocator<std::pair<const int, V4ab120> >, false> > Tree_004ab120;

// Built elsewhere, so only declared here.
// src: LIB [0x00775b60]
template <> void std::_Tree<std::_Tmap_traits<int,V4ab120,std::less<int>,std::allocator<std::pair<int const ,V4ab120> >,0> >::_Erase(std::_Tree_nod<std::_Tmap_traits<int,V4ab120,std::less<int>,std::allocator<std::pair<int const ,V4ab120> >,0> >::_Node *);

// src: LIB [0x005cbdd0]
template void Tree_004ab120::clear();
