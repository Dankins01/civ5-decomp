// c5d-cflags: -/GL -/EHsc
// std::_Tree::erase of a range (VC9 <xtree>) for a 0x8-byte value.
#include <map>

// src: GUESS (confidence: low)
struct V680c30
{
    // src: GUESS (confidence: low)
    int m_aiData[1];
};

typedef std::_Tree<std::_Tmap_traits<int, V680c30, std::less<int>, std::allocator<std::pair<const int, V680c30> >, false> > Tree_00680c30;

// Built elsewhere for the game's own element type, so this is only declared here.
// src: LIB [0x00680680]
template <> std::_Tree<std::_Tmap_traits<int,V680c30,std::less<int>,std::allocator<std::pair<int const ,V680c30> >,0> >::iterator std::_Tree<std::_Tmap_traits<int,V680c30,std::less<int>,std::allocator<std::pair<int const ,V680c30> >,0> >::erase(std::_Tree<std::_Tmap_traits<int,V680c30,std::less<int>,std::allocator<std::pair<int const ,V680c30> >,0> >::const_iterator);

// src: LIB [0x00680c30]
template Tree_00680c30::iterator Tree_00680c30::erase(const_iterator, const_iterator);
