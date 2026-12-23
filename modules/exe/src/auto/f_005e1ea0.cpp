// c5d-cflags: -/EHsc -/GL
// std::list::clear (VC9 <list>) for 0x400ac-byte elements that own a block at the end of their data.
#include <list>

void FStringFree(void* pBlock); //G!:0045e060
void FireFreeAligned(void* pBlock); // src: SDK [0x0045e080]

// src: GUESS (confidence: low)
struct Item_005e1ea0
{
    // src: GUESS (confidence: low)
    ~Item_005e1ea0() { FireFreeAligned(m_pBlock); }

    // src: GUESS (confidence: low)
    char m_ac[0x400a8];
    // src: GUESS (confidence: low)
    void* m_pBlock;
};
// src: GUESS (confidence: low)
typedef std::list<Item_005e1ea0> List_005e1ea0;

// Gives the list's protected node type a public name.
// src: GUESS (confidence: low)
struct ListNode_005e1ea0 : std::_List_nod<Item_005e1ea0, std::allocator<Item_005e1ea0> >
{
    typedef _Node Node;
};

// The list's nodes go back through the plain free hook here.
// src: GUESS (confidence: low)
template <> inline void std::allocator<ListNode_005e1ea0::Node>::deallocate(pointer pNode, size_type)
{
    FStringFree(pNode);
}

// src: LIB [0x005e1ea0]
template void List_005e1ea0::clear();
