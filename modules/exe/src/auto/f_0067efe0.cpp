// c5d-cflags: -/EHsc -/GL
// std::_Tree::erase of one element (VC9 <xtree>), for a std::set of numbers.
#include <functional>
#include <xtree>
#include <map>
#include <set>

// The engine's free, which the global operator delete goes to.
// src: SDK [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
struct Less_006824d0
{
    // src: GUESS (confidence: low)
    bool operator()(int iA, int iB) const;
};

typedef std::_Tset_traits<int, Less_006824d0, std::allocator<int>, false> Traits_0067efe0;
typedef std::_Tree<Traits_0067efe0> Tree_0067efe0;

// The nodes go back through the engine's free.
// src: GUESS (confidence: low)
template <> inline void std::allocator<std::_Tree_nod<Traits_0067efe0>::_Node>::deallocate(pointer pMemory, size_type)
{
    FStringFree(pMemory);
}

// src: LIB 0x0067efe0
template Tree_0067efe0::iterator Tree_0067efe0::erase(Tree_0067efe0::const_iterator);
