// c5d-cflags: -/EHsc -/GL
// std::list::_Assign (VC9 <list>) from a range of list iterators: empties the list, then inserts
// the range.
#include <list>

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
struct ListItem_007b0750
{
    // src: GUESS (confidence: low)
    int m_aiData[4];
};

// src: GUESS (confidence: low)
typedef std::list<ListItem_007b0750> List_007b0750;

// Gives the list's protected node type a public name.
// src: GUESS (confidence: low)
struct ListNode_007b1880 : std::_List_nod<ListItem_007b0750, std::allocator<ListItem_007b0750> >
{
    typedef _Node Node;
};

// The list's nodes go back through the plain free hook here.
// src: GUESS (confidence: low)
template <> inline void std::allocator<ListNode_007b1880::Node>::deallocate(pointer pNode, size_type)
{
    FStringFree(pNode);
}

// src: LIB [0x007b0750]
template <> template <> void List_007b0750::_Insert<List_007b0750::const_iterator>(List_007b0750::const_iterator,
    List_007b0750::const_iterator, List_007b0750::const_iterator, std::forward_iterator_tag);

// src: LIB [0x007b1880]
template void List_007b0750::_Assign<List_007b0750::const_iterator>(List_007b0750::const_iterator,
    List_007b0750::const_iterator, std::input_iterator_tag);
