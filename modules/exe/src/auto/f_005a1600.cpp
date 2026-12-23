// c5d-cflags: -/EHsc -/GL
// std::_Tree::erase of one element (VC9 <xtree>), for a std::map from numbers to 8-byte values.
#include <functional>
#include <xtree>
#include <map>
#include <set>

// The engine's free, which the global operator delete goes to.
// src: SDK [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
struct V5a36b0
{
    // src: GUESS (confidence: low)
    int m_ai[2];
};

typedef std::_Tmap_traits<int, V5a36b0, std::less<int>, std::allocator<std::pair<const int, V5a36b0> >, false> Traits_005a1600;
typedef std::_Tree<Traits_005a1600> Tree_005a1600;

// The nodes go back through the engine's free.
// src: GUESS (confidence: low)
template <> inline void std::allocator<std::_Tree_nod<Traits_005a1600>::_Node>::deallocate(pointer pMemory, size_type)
{
    FStringFree(pMemory);
}

// src: LIB 0x005a1600
template Tree_005a1600::iterator Tree_005a1600::erase(Tree_005a1600::const_iterator);
