#include <map>

// std::map<int, SortItem>::_Erase (recursive subtree delete), emitted on its own: each
// node's value is destroyed (SortItem's destructor) before the node goes back through the
// FireWorks global operator delete, which the linker folded into FireFreeAligned
// (0x0045e080).

// src: GUESS (confidence: low)
class SortItem_0083ee40
{
public:
    ~SortItem_0083ee40();

private:
    int m_a[2];
};

// src: LIB 0x00677fe0
template void std::_Tree<std::_Tmap_traits<int, SortItem_0083ee40, std::less<int>, std::allocator<std::pair<const int, SortItem_0083ee40> >, false> >::_Erase(_Nodeptr);
