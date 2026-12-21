// c5d-cflags: -/GL -/EHsc
// std::_Tree::erase of a range (VC9 <xtree>) for a 0xc-byte value.
#include <map>

// src: GUESS (confidence: low)
struct C499cd0
{
    // src: GUESS (confidence: low)
    bool operator()(int a, int b) const;

    // src: GUESS (confidence: low)
    int m_aiState[1];
};

// src: GUESS (confidence: low)
struct V499cd0
{
    // src: GUESS (confidence: low)
    int m_aiData[2];
};

typedef std::_Tree<std::_Tmap_traits<int, V499cd0, C499cd0, std::allocator<std::pair<const int, V499cd0> >, false> > Tree_00499cd0;

// Built elsewhere for the game's own element type, so these are only declared here.
// src: LIB [0x00495aa0]
template <> std::_Tree<std::_Tmap_traits<int,V499cd0,C499cd0,std::allocator<std::pair<int const ,V499cd0> >,0> >::iterator std::_Tree<std::_Tmap_traits<int,V499cd0,C499cd0,std::allocator<std::pair<int const ,V499cd0> >,0> >::erase(std::_Tree<std::_Tmap_traits<int,V499cd0,C499cd0,std::allocator<std::pair<int const ,V499cd0> >,0> >::const_iterator);
// src: LIB [0x00496090]
template <> void std::_Tree<std::_Tmap_traits<int,V499cd0,C499cd0,std::allocator<std::pair<int const ,V499cd0> >,0> >::_Erase(std::_Tree_nod<std::_Tmap_traits<int,V499cd0,C499cd0,std::allocator<std::pair<int const ,V499cd0> >,0> >::_Node *);

// src: LIB [0x00499cd0]
template Tree_00499cd0::iterator Tree_00499cd0::erase(const_iterator, const_iterator);
