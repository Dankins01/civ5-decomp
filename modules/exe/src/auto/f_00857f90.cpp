// c5d-cflags: -/GL -/EHsc
// std::_Tree::erase of a range (VC9 <xtree>) for a 0xc-byte value.
#include <map>

// src: GUESS (confidence: low)
struct V857f90
{
    // src: GUESS (confidence: low)
    int m_aiData[2];
};

typedef std::_Tree<std::_Tmap_traits<int, V857f90, std::less<int>, std::allocator<std::pair<const int, V857f90> >, false> > Tree_00857f90;

// Built elsewhere for the game's own element type, so these are only declared here.
// src: LIB [0x00856bb0]
template <> std::_Tree<std::_Tmap_traits<int,V857f90,std::less<int>,std::allocator<std::pair<int const ,V857f90> >,0> >::iterator std::_Tree<std::_Tmap_traits<int,V857f90,std::less<int>,std::allocator<std::pair<int const ,V857f90> >,0> >::erase(std::_Tree<std::_Tmap_traits<int,V857f90,std::less<int>,std::allocator<std::pair<int const ,V857f90> >,0> >::const_iterator);
// src: LIB [0x00856ed0]
template <> void std::_Tree<std::_Tmap_traits<int,V857f90,std::less<int>,std::allocator<std::pair<int const ,V857f90> >,0> >::_Erase(std::_Tree_nod<std::_Tmap_traits<int,V857f90,std::less<int>,std::allocator<std::pair<int const ,V857f90> >,0> >::_Node *);

// src: LIB [0x00857f90]
template Tree_00857f90::iterator Tree_00857f90::erase(const_iterator, const_iterator);
