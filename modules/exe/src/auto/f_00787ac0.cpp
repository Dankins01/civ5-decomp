// c5d-cflags: -/EHsc -/GL
// std::_Tree::erase of one element (VC9 <xtree>), for a std::map from numbers to 4-byte values.
#include <functional>
#include <map>
#include <xtree>

// src: GUESS (confidence: low)
struct Block_00786110
{
    Block_00786110* m_pkNext;  // src: GUESS (confidence: low)
    int m_ai4[5];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c62f2c]
extern Block_00786110* g_pkFree_00786110;
// src: GUESS (confidence: low)
struct V78a500
{
    int m_aiData[1];  // src: GUESS (confidence: low)
};
typedef std::_Tmap_traits<int, V78a500, std::less<int>, std::allocator<std::pair<const int, V78a500> >,
    false> Traits_00787ac0;
typedef std::_Tree<Traits_00787ac0> Tree_00787ac0;

template <> inline void std::allocator<std::_Tree_nod<Traits_00787ac0>::_Node>::deallocate(pointer pMemory, size_type)
{
    Block_00786110* pkBlock = (Block_00786110*)pMemory;
    pkBlock->m_pkNext = g_pkFree_00786110;
    g_pkFree_00786110 = pkBlock;
}

// src: LIB [0x00787ac0]
template Tree_00787ac0::iterator Tree_00787ac0::erase(Tree_00787ac0::const_iterator);
