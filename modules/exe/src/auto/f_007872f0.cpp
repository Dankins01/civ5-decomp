// c5d-cflags: -/EHsc -/GL
// std::_Tree::_Erase of a node and everything below it (VC9 <xtree>), for a std::map from numbers to 260-byte values.
#include <functional>
#include <xtree>
#include <map>
#include <set>

// The engine's free, which the global operator delete goes to.
// src: SDK [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
struct V7888b0
{
    // src: GUESS (confidence: low)
    int m_ai[65];
};

typedef std::_Tmap_traits<int, V7888b0, std::less<int>, std::allocator<std::pair<const int, V7888b0> >, false> Traits_007872f0;
typedef std::_Tree<Traits_007872f0> Tree_007872f0;

// The nodes go back through the engine's free.
// src: GUESS (confidence: low)
template <> inline void std::allocator<std::_Tree_nod<Traits_007872f0>::_Node>::deallocate(pointer pMemory, size_type)
{
    FStringFree(pMemory);
}

// src: LIB 0x007872f0
template void Tree_007872f0::_Erase(_Nodeptr);
