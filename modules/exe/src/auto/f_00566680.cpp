// c5d-cflags: -/GL -/EHsc
// std::_Tree::erase of a range (VC9 <xtree>) for a 0x44-byte value.
#include <map>

// src: GUESS (confidence: low)
struct V566680
{
    // src: GUESS (confidence: low)
    int m_aiData[16];
};

typedef std::_Tree<std::_Tmap_traits<int, V566680, std::less<int>, std::allocator<std::pair<const int, V566680> >, false> > Tree_00566680;

// Built elsewhere for the game's own element type, so this is only declared here.
// src: LIB [0x005661d0]
template <> std::_Tree<std::_Tmap_traits<int,V566680,std::less<int>,std::allocator<std::pair<int const ,V566680> >,0> >::iterator std::_Tree<std::_Tmap_traits<int,V566680,std::less<int>,std::allocator<std::pair<int const ,V566680> >,0> >::erase(std::_Tree<std::_Tmap_traits<int,V566680,std::less<int>,std::allocator<std::pair<int const ,V566680> >,0> >::const_iterator);

// src: LIB [0x00566680]
template Tree_00566680::iterator Tree_00566680::erase(const_iterator, const_iterator);
