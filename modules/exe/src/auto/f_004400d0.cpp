// c5d-cflags: -/EHsc -/GL
// std::_Tree::_Copy (VC9 <xtree>) for a map of int keys to 4-byte values: copies a subtree node
// by node under the given parent and returns the new root. The key and value types are stand-ins.
#include <map>

// src: GUESS (confidence: low)
struct Val_004400d0
{
    // src: GUESS (confidence: low)
    int m_i;
};

// src: LIB
typedef std::_Tree<std::_Tmap_traits<int, Val_004400d0, std::less<int>, std::allocator<std::pair<const int, Val_004400d0> >, false> > Tree_004400d0;

// src: LIB [0x004400d0]
template Tree_004400d0::_Nodeptr Tree_004400d0::_Copy(Tree_004400d0::_Nodeptr, Tree_004400d0::_Nodeptr);
