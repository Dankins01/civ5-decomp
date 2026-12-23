// c5d-cflags: -/GL -/EHsc
// std::_Tree::_Erase (VC9 <xtree>) for a 0x4-byte value: frees a branch of the tree, the right
// side by calling itself and the left side in the loop.
#include <set>

// src: GUESS (confidence: low)
struct Less_00499c00
{
    bool operator()(int a, int b) const { return a < b; }
};

typedef std::_Tree<std::_Tset_traits<int, Less_00499c00, std::allocator<int>, false> > Tree_00499c00;

// Gives the tree's protected node type a public name.
// src: GUESS (confidence: low)
struct TreeNodes_0067f390 : Tree_00499c00
{
    // src: GUESS (confidence: low)
    typedef _Node Node;
};

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// The tree's nodes go back through the plain free hook here.
// src: GUESS (confidence: low)
template <> inline void std::allocator<TreeNodes_0067f390::Node>::deallocate(pointer pNode, size_type)
{
    FStringFree(pNode);
}

// src: LIB [0x0067f390]
template void Tree_00499c00::_Erase(_Nodeptr);
