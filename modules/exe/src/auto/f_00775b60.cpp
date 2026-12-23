// c5d-cflags: -/GL -/EHsc
// std::_Tree::_Erase (VC9 <xtree>) for a 0x8-byte value: frees a branch of the tree, the right
// side by calling itself and the left side in the loop.
#include <map>

// src: GUESS (confidence: low)
struct V4ab120
{
    // src: GUESS (confidence: low)
    int m_aiData[1];
};

typedef std::_Tree<std::_Tmap_traits<int, V4ab120, std::less<int>, std::allocator<std::pair<const int, V4ab120> >, false> > Tree_004ab120;

// Gives the tree's protected node type a public name.
// src: GUESS (confidence: low)
struct TreeNodes_00775b60 : Tree_004ab120
{
    // src: GUESS (confidence: low)
    typedef _Node Node;
};

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// The tree's nodes go back through the plain free hook here.
// src: GUESS (confidence: low)
template <> inline void std::allocator<TreeNodes_00775b60::Node>::deallocate(pointer pNode, size_type)
{
    FStringFree(pNode);
}

// src: LIB [0x00775b60]
template void Tree_004ab120::_Erase(_Nodeptr);
