// c5d-cflags: -/GL -/EHsc
// std::_Tree::erase of a range (VC9 <xtree>) for a 0x8-byte value.
#include <map>

// src: GUESS (confidence: low)
struct C5cbd00
{
    // src: GUESS (confidence: low)
    bool operator()(int a, int b) const;

    // src: GUESS (confidence: low)
    int m_aiState[1];
};

// src: GUESS (confidence: low)
struct V5cbd00
{
    // src: GUESS (confidence: low)
    int m_aiData[1];
};

typedef std::_Tree<std::_Tmap_traits<int, V5cbd00, C5cbd00, std::allocator<std::pair<const int, V5cbd00> >, false> > Tree_005cbd00;

// Built elsewhere for the game's own element type, so this is only declared here.
// src: LIB [0x005cb790]
template <> std::_Tree<std::_Tmap_traits<int,V5cbd00,C5cbd00,std::allocator<std::pair<int const ,V5cbd00> >,0> >::iterator std::_Tree<std::_Tmap_traits<int,V5cbd00,C5cbd00,std::allocator<std::pair<int const ,V5cbd00> >,0> >::erase(std::_Tree<std::_Tmap_traits<int,V5cbd00,C5cbd00,std::allocator<std::pair<int const ,V5cbd00> >,0> >::const_iterator);

// src: LIB [0x005cbd00]
template Tree_005cbd00::iterator Tree_005cbd00::erase(const_iterator, const_iterator);
