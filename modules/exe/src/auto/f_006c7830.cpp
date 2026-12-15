// c5d-cflags: -/GL -/EHsc
#include <list>
#include <memory>
// std::list<ListItem_00622a90>::_Insert(where, value), emitted on its own: the node comes from
// the FireWorks global operator new (folded into FireMalloc, 0x0045e0a0), its shared pointer is
// copied (taking a reference through _Reset, 0x00665f00), the size grows by one (_Incsize,
// 0x00622a90) and the node is linked in before `where`.

// src: GUESS (confidence: low)
struct Object_00665f00
{
    // src: GUESS (confidence: low)
    int m_iUnknown;
};

// The list element named by f_00622a90 (8 bytes); re-declared here as the shared pointer it
// holds in this list.
// src: GUESS (confidence: low)
struct ListItem_00622a90
{
    // src: GUESS (confidence: low)
    std::tr1::shared_ptr<Object_00665f00> m_pObject;
};

// src: LIB 0x006c7830
template void std::list<ListItem_00622a90>::_Insert(std::list<ListItem_00622a90>::const_iterator, const ListItem_00622a90&);
