// c5d-cflags: -/GL -/EHsc
#include <list>
#include <string>

// std::list<ListItem_005d76d0>::_Insert(where, value), emitted on its own. The element is
// copied with std::string's copy constructor, so here it's declared as a string wrapper
// (0x1c bytes, the size f_005d76d0 gives it). The node comes from the FireWorks global
// operator new, which the linker folded into FireMalloc (0x0045e0a0).

// src: GUESS (confidence: low)
struct ListItem_005d76d0
{
    // src: GUESS (confidence: low)
    std::string m_strValue;
};

// src: LIB 0x004a9430
template void std::list<ListItem_005d76d0>::_Insert(std::list<ListItem_005d76d0>::const_iterator, const ListItem_005d76d0&);
