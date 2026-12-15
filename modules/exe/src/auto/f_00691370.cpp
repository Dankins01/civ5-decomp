// c5d-cflags: -/GL -/EHsc
#include <list>

// std::list<ListItem_006278e0>::_Insert(where, value), emitted on its own. The node comes
// from the FireWorks global operator new, which the linker folded into FireMalloc
// (0x0045e0a0).

// src: GUESS (confidence: low)
struct ListItem_006278e0
{
    int m_data[1];
};

// src: LIB 0x00691370
template void std::list<ListItem_006278e0>::_Insert(std::list<ListItem_006278e0>::const_iterator, const ListItem_006278e0&);
