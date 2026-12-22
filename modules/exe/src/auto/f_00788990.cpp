// c5d-cflags: -/EHsc -/GL
// std::_Tree::_Insert (link a new node in next to a given one and rebalance) for a set or map of
// 264-byte values with the standard allocator, emitted on its own. The value is plain data;
// its fields aren't known here.
#include <set>

// src: GUESS (confidence: low)
struct Value_00788990
{
    int m_ai[66];
};

// src: LIB [0x00788990]
template std::_Tree<std::_Tset_traits<Value_00788990, std::less<Value_00788990>, std::allocator<Value_00788990>, false> >::iterator
std::_Tree<std::_Tset_traits<Value_00788990, std::less<Value_00788990>, std::allocator<Value_00788990>, false> >::_Insert(
    bool, _Nodeptr, const value_type&);
