// c5d-cflags: -/EHsc -/GL
// std::_Tree::erase of one element (VC9 <xtree>), for a std::map from numbers to 4-byte values.
#include <functional>
#include <xtree>
#include <map>
#include <set>

// The engine's free, which the global operator delete goes to.
// src: SDK [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
struct V4ab120
{
    // src: GUESS (confidence: low)
    int m_ai[1];
};

typedef std::_Tmap_traits<int, V4ab120, std::less<int>, std::allocator<std::pair<const int, V4ab120> >, false> Traits_004a87f0;
typedef std::_Tree<Traits_004a87f0> Tree_004a87f0;

// The nodes go back through the engine's free.
// src: GUESS (confidence: low)
template <> inline void std::allocator<std::_Tree_nod<Traits_004a87f0>::_Node>::deallocate(pointer pMemory, size_type)
{
    FStringFree(pMemory);
}

// src: LIB 0x004a87f0
template Tree_004a87f0::iterator Tree_004a87f0::erase(Tree_004a87f0::const_iterator);
