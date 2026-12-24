// c5d-cflags: -/EHsc -/GL
// std::_Tree::_Erase (VC9 <xtree>) for a map whose values are arrays of arrays: frees a whole subtree.
#include <map>
#include <vector>

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: LIB
template <> inline void std::allocator<int>::deallocate(pointer pMemory, size_type)
{
    FStringFree(pMemory);
}
// src: LIB
template <> inline void std::allocator<std::vector<int> >::deallocate(pointer pMemory, size_type)
{
    FStringFree(pMemory);
}
// src: GUESS (confidence: low)
struct V6478f0
{
    // src: GUESS (confidence: low)
    std::vector<std::vector<int> > m_kItems;
};

typedef std::_Tree<std::_Tmap_traits<int, V6478f0, std::less<int>, std::allocator<std::pair<const int, V6478f0> >,
    false> > Tree_006478f0;
// src: LIB
typedef std::_Tmap_traits<int, V6478f0, std::less<int>, std::allocator<std::pair<const int, V6478f0> >, false> Traits_00647640;
// The container's own node type, which it keeps protected.
// src: GUESS (confidence: low)
struct Nodes_00647640 : public std::_Tree_nod<Traits_00647640>
{
    typedef std::_Tree_nod<Traits_00647640>::_Node Node;
};
// src: LIB
template <> inline void std::allocator<Nodes_00647640::Node>::deallocate(pointer pMemory, size_type)
{
    FStringFree(pMemory);
}

// src: LIB [0x00647640]
template void Tree_006478f0::_Erase(Tree_006478f0::_Nodeptr);
