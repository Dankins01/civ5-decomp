// c5d-cflags: -/GL -/EHsc
// Copy constructor of a std::list with 16-byte elements: makes the sentinel node and inserts the
// other list's range (f_007b0750.cpp).
#include <list>

// src: GUESS (confidence: low)
struct ListItem_007b0750
{
    // src: GUESS (confidence: low)
    int m_aiData[4];
};

// src: LIB
typedef std::list<ListItem_007b0750> List_007b0750;

// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// Gives the list's protected node type a public name.
// src: GUESS (confidence: low)
struct ListNodes_007cdb70 : List_007b0750
{
    // src: GUESS (confidence: low)
    typedef _Node Node;
};

// The list's nodes go back to the aligned allocator here.
// src: GUESS (confidence: low)
template <> inline void std::allocator<ListNodes_007cdb70::Node>::deallocate(pointer pNode, size_type)
{
    FireFreeAligned(pNode);
}

// Built in f_007b0750.cpp.
// src: LIB [0x007b0750]
template <> template <> void List_007b0750::_Insert<List_007b0750::const_iterator>(List_007b0750::const_iterator,
    List_007b0750::const_iterator, List_007b0750::const_iterator, std::forward_iterator_tag);

// src: LIB [0x007cdb70]
template List_007b0750::list(const List_007b0750&);
