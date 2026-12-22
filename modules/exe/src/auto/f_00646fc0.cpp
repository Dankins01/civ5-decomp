// c5d-cflags: -/EHsc -/GL
// std::_Tree::_Insert (link a new node in next to a given one and rebalance) for a set or map of
// 20-byte values with the standard allocator, emitted on its own. The value's copy constructor
// (0x00646dd0) is a call; its fields aren't known here.
#include <set>

// src: GUESS (confidence: low)
struct Value_00646fc0
{
    // src: GUESS (confidence: low) [0x00646dd0]
    Value_00646fc0(const Value_00646fc0& kOther);

    int m_ai[5];
};

// src: LIB [0x00646fc0]
template std::_Tree<std::_Tset_traits<Value_00646fc0, std::less<Value_00646fc0>, std::allocator<Value_00646fc0>, false> >::iterator
std::_Tree<std::_Tset_traits<Value_00646fc0, std::less<Value_00646fc0>, std::allocator<Value_00646fc0>, false> >::_Insert(
    bool, _Nodeptr, const value_type&);
