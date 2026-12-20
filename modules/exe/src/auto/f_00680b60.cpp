// c5d-cflags: -/GL -/EHsc
// std::_Tree::erase of a range (VC9 <xtree>) for a 0xc-byte value.
#include <map>

// src: GUESS (confidence: low)
struct V680b60
{
    // src: GUESS (confidence: low)
    int m_aiData[2];
};

typedef std::_Tree<std::_Tmap_traits<int, V680b60, std::less<int>, std::allocator<std::pair<const int, V680b60> >, false> > Tree_00680b60;

// Built elsewhere for the game's own element type, so this is only declared here.
// src: LIB [0x00680390]
template <> std::_Tree<std::_Tmap_traits<int,V680b60,std::less<int>,std::allocator<std::pair<int const ,V680b60> >,0> >::iterator std::_Tree<std::_Tmap_traits<int,V680b60,std::less<int>,std::allocator<std::pair<int const ,V680b60> >,0> >::erase(std::_Tree<std::_Tmap_traits<int,V680b60,std::less<int>,std::allocator<std::pair<int const ,V680b60> >,0> >::const_iterator);

// src: LIB [0x00680b60]
template Tree_00680b60::iterator Tree_00680b60::erase(const_iterator, const_iterator);
