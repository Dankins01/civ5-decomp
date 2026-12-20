// c5d-cflags: -/GL -/EHsc
// std::_Tree::erase of a range (VC9 <xtree>) for a 0x4-byte value.
#include <set>

// src: GUESS (confidence: low)
struct Less_00499c00
{
    bool operator()(int a, int b) const { return a < b; }
};

typedef std::_Tree<std::_Tset_traits<int, Less_00499c00, std::allocator<int>, false> > Tree_00499c00;

// Built elsewhere for the game's own element type, so these are only declared here.
// src: LIB [0x0067f390]
template <> void std::_Tree<std::_Tset_traits<int,Less_00499c00,std::allocator<int>,0> >::_Erase(std::_Tree_nod<std::_Tset_traits<int,Less_00499c00,std::allocator<int>,0> >::_Node *);
// src: LIB [0x0046a510]
template <> std::_Tree<std::_Tset_traits<int,Less_00499c00,std::allocator<int>,0> >::iterator std::_Tree<std::_Tset_traits<int,Less_00499c00,std::allocator<int>,0> >::erase(std::_Tree<std::_Tset_traits<int,Less_00499c00,std::allocator<int>,0> >::const_iterator);

// src: LIB [0x00499c00]
template Tree_00499c00::iterator Tree_00499c00::erase(const_iterator, const_iterator);
