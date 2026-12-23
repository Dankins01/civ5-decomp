// c5d-cflags: -/GL -/EHsc
// std::_Tree::_Erase (VC9 <xtree>) for a 0xc-byte value: frees a branch of the tree, the right
// side by calling itself and the left side in the loop.
#include <map>

// src: GUESS (confidence: low)
struct V5a36b0
{
    // src: GUESS (confidence: low)
    int m_aiData[2];
};

typedef std::_Tree<std::_Tmap_traits<int, V5a36b0, std::less<int>, std::allocator<std::pair<const int, V5a36b0> >, false> > Tree_005a36b0;

// Gives the tree's protected node type a public name.
// src: GUESS (confidence: low)
struct TreeNodes_005a18f0 : Tree_005a36b0
{
    // src: GUESS (confidence: low)
    typedef _Node Node;
};

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// The tree's nodes go back through the plain free hook here.
// src: GUESS (confidence: low)
template <> inline void std::allocator<TreeNodes_005a18f0::Node>::deallocate(pointer pNode, size_type)
{
    FStringFree(pNode);
}

// src: LIB [0x005a18f0]
template void Tree_005a36b0::_Erase(_Nodeptr);
