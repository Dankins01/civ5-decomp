// c5d-cflags: -/GL -/EHsc
// std::_Tree::erase of a range (VC9 <xtree>) for a 0x10-byte value.
#include <map>

// src: GUESS (confidence: low)
struct V848310
{
    // src: GUESS (confidence: low)
    int m_aiData[3];
};

typedef std::_Tree<std::_Tmap_traits<int, V848310, std::less<int>, std::allocator<std::pair<const int, V848310> >, false> > Tree_00848310;

// Built elsewhere for the game's own element type, so these are only declared here.
// src: LIB [0x00847f40]
template <> std::_Tree<std::_Tmap_traits<int,V848310,std::less<int>,std::allocator<std::pair<int const ,V848310> >,0> >::iterator std::_Tree<std::_Tmap_traits<int,V848310,std::less<int>,std::allocator<std::pair<int const ,V848310> >,0> >::erase(std::_Tree<std::_Tmap_traits<int,V848310,std::less<int>,std::allocator<std::pair<int const ,V848310> >,0> >::const_iterator);
// src: LIB [0x00848280]
template <> void std::_Tree<std::_Tmap_traits<int,V848310,std::less<int>,std::allocator<std::pair<int const ,V848310> >,0> >::_Erase(std::_Tree_nod<std::_Tmap_traits<int,V848310,std::less<int>,std::allocator<std::pair<int const ,V848310> >,0> >::_Node *);

// src: LIB [0x00848310]
template Tree_00848310::iterator Tree_00848310::erase(const_iterator, const_iterator);
