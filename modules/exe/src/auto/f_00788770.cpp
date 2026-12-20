// c5d-cflags: -/GL -/EHsc
// std::_Tree::erase of a range (VC9 <xtree>) for a 0x54-byte value.
#include <map>

// src: GUESS (confidence: low)
struct V788770
{
    // src: GUESS (confidence: low)
    int m_aiData[20];
};

typedef std::_Tree<std::_Tmap_traits<int, V788770, std::less<int>, std::allocator<std::pair<const int, V788770> >, false> > Tree_00788770;

// Built elsewhere for the game's own element type, so this is only declared here.
// src: LIB [0x007883a0]
template <> std::_Tree<std::_Tmap_traits<int,V788770,std::less<int>,std::allocator<std::pair<int const ,V788770> >,0> >::iterator std::_Tree<std::_Tmap_traits<int,V788770,std::less<int>,std::allocator<std::pair<int const ,V788770> >,0> >::erase(std::_Tree<std::_Tmap_traits<int,V788770,std::less<int>,std::allocator<std::pair<int const ,V788770> >,0> >::const_iterator);

// src: LIB [0x00788770]
template Tree_00788770::iterator Tree_00788770::erase(const_iterator, const_iterator);
