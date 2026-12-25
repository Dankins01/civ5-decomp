// c5d-cflags: -/EHsc -/GL
// std::_Tree::erase of one element (VC9 <xtree>), for a std::map from numbers to 8-byte values that have a destructor.
#include <functional>
#include <map>
#include <xtree>

// src: GUESS (confidence: low) [0x0045e080]
void FreeAligned_004959d0(void* pBlock);
// src: GUESS (confidence: low)
struct V678f70
{
    // src: GUESS (confidence: low) [0x0047a500]
    ~V678f70();

    int m_aiData[2];  // src: GUESS (confidence: low)
};
typedef std::_Tmap_traits<int, V678f70, std::less<int>, std::allocator<std::pair<const int, V678f70> >,
    false> Traits_00677b80;
typedef std::_Tree<Traits_00677b80> Tree_00677b80;

template <> inline void std::allocator<std::_Tree_nod<Traits_00677b80>::_Node>::deallocate(pointer pMemory, size_type)
{
    FreeAligned_004959d0(pMemory);
}

// src: LIB [0x00677b80]
template Tree_00677b80::iterator Tree_00677b80::erase(Tree_00677b80::const_iterator);
