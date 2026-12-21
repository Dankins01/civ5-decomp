// c5d-cflags: -/GL -/EHsc
// std::_Tree::erase of a range (VC9 <xtree>) for a 0x10-byte value.
#include <map>

// src: GUESS (confidence: low)
struct V566530
{
    // src: GUESS (confidence: low)
    int m_aiData[3];
};

typedef std::_Tree<std::_Tmap_traits<int, V566530, std::less<int>, std::allocator<std::pair<const int, V566530> >, false> > Tree_00566530;

// Built elsewhere for the game's own element type, so this is only declared here.
// src: LIB [0x00565b60]
template <> std::_Tree<std::_Tmap_traits<int,V566530,std::less<int>,std::allocator<std::pair<int const ,V566530> >,0> >::iterator std::_Tree<std::_Tmap_traits<int,V566530,std::less<int>,std::allocator<std::pair<int const ,V566530> >,0> >::erase(std::_Tree<std::_Tmap_traits<int,V566530,std::less<int>,std::allocator<std::pair<int const ,V566530> >,0> >::const_iterator);

// src: LIB [0x00566530]
template Tree_00566530::iterator Tree_00566530::erase(const_iterator, const_iterator);
