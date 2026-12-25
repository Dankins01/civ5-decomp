// c5d-cflags: -/EHsc -/GL
// std::_Tree::erase of one element (VC9 <xtree>), for a std::map from numbers to lists of lists.
#include <functional>
#include <map>
#include <xtree>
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
    std::vector<std::vector<int> > m_kLists;  // src: GUESS (confidence: low)
};
typedef std::_Tmap_traits<int, V6478f0, std::less<int>, std::allocator<std::pair<const int, V6478f0> >,
    false> Traits_00647300;
typedef std::_Tree<Traits_00647300> Tree_00647300;
// The container's own node type, which it keeps protected.
// src: GUESS (confidence: low)
struct Nodes_00647300 : public std::_Tree_nod<Traits_00647300>
{
    typedef std::_Tree_nod<Traits_00647300>::_Node Node;
};
// src: LIB
template <> inline void std::allocator<Nodes_00647300::Node>::deallocate(pointer pMemory, size_type)
{
    FStringFree(pMemory);
}

// src: LIB [0x00647300]
template Tree_00647300::iterator Tree_00647300::erase(Tree_00647300::const_iterator);
