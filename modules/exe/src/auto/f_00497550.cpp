// c5d-cflags: -/GL -/EHsc
// std::_Tree::erase of a range (VC9 <xtree>) for a 0x4-byte value.
#include <set>

// src: GUESS (confidence: low)
struct Less_00497550
{
    bool operator()(int a, int b) const { return a < b; }
};

typedef std::_Tree<std::_Tset_traits<int, Less_00497550, std::allocator<int>, false> > Tree_00497550;

// Built elsewhere for the game's own element type, so this is only declared here.
// src: LIB [0x00495da0]
template <> std::_Tree<std::_Tset_traits<int,Less_00497550,std::allocator<int>,0> >::iterator std::_Tree<std::_Tset_traits<int,Less_00497550,std::allocator<int>,0> >::erase(std::_Tree<std::_Tset_traits<int,Less_00497550,std::allocator<int>,0> >::const_iterator);

// src: LIB [0x00497550]
template Tree_00497550::iterator Tree_00497550::erase(const_iterator, const_iterator);
