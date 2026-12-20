// c5d-cflags: -/GL -/EHsc
// std::_Tree::erase of a range (VC9 <xtree>) for a 0x8-byte value.
#include <map>

// src: GUESS (confidence: low)
struct V78a500
{
    // src: GUESS (confidence: low)
    int m_aiData[1];
};

typedef std::_Tree<std::_Tmap_traits<int, V78a500, std::less<int>, std::allocator<std::pair<const int, V78a500> >, false> > Tree_0078a500;

// Built elsewhere for the game's own element type, so these are only declared here.
// src: LIB [0x00787ac0]
template <> std::_Tree<std::_Tmap_traits<int,V78a500,std::less<int>,std::allocator<std::pair<int const ,V78a500> >,0> >::iterator std::_Tree<std::_Tmap_traits<int,V78a500,std::less<int>,std::allocator<std::pair<int const ,V78a500> >,0> >::erase(std::_Tree<std::_Tmap_traits<int,V78a500,std::less<int>,std::allocator<std::pair<int const ,V78a500> >,0> >::const_iterator);
// src: LIB [0x00787dc0]
template <> void std::_Tree<std::_Tmap_traits<int,V78a500,std::less<int>,std::allocator<std::pair<int const ,V78a500> >,0> >::_Erase(std::_Tree_nod<std::_Tmap_traits<int,V78a500,std::less<int>,std::allocator<std::pair<int const ,V78a500> >,0> >::_Node *);

// src: LIB [0x0078a500]
template Tree_0078a500::iterator Tree_0078a500::erase(const_iterator, const_iterator);
