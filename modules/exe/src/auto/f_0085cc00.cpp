// c5d-cflags: -/EHsc -/GL
#include <list>

// std::list::_Splice (moves the nodes [first, last) of another list, or of this one, in
// front of where; with equal allocators it only relinks them, and fixes both sizes when the
// lists differ). Its code doesn't depend on the element, and the linker kept one _Incsize per
// group of lists, so it's written on the list type already named at that _Incsize
// (0x0085bbb0). Which list this really is isn't known.

// src: GUESS (confidence: low)
struct ListItem_0085bbb0
{
    // src: GUESS (confidence: low)
    int m_iValue;
};

// src: LIB [0x0085cc00]
template void std::list<ListItem_0085bbb0>::_Splice(std::list<ListItem_0085bbb0>::const_iterator, std::list<ListItem_0085bbb0>&,
    std::list<ListItem_0085bbb0>::const_iterator, std::list<ListItem_0085bbb0>::const_iterator, std::list<ListItem_0085bbb0>::size_type, bool);
