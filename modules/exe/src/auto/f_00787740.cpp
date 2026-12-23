// c5d-cflags: -/EHsc -/GL
// std::_Tree::erase of one element (VC9 <xtree>), for a std::map from numbers to 260-byte values.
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

typedef std::_Tmap_traits<int, V7888b0, std::less<int>, std::allocator<std::pair<const int, V7888b0> >, false> Traits_00787740;
typedef std::_Tree<Traits_00787740> Tree_00787740;

// The nodes go back through the engine's free.
// src: GUESS (confidence: low)
template <> inline void std::allocator<std::_Tree_nod<Traits_00787740>::_Node>::deallocate(pointer pMemory, size_type)
{
    FStringFree(pMemory);
}

// src: LIB 0x00787740
template Tree_00787740::iterator Tree_00787740::erase(Tree_00787740::const_iterator);
