// c5d-cflags: -/GL -/EHsc -/arch:SSE2 +/arch:SSE
// std::list::_Insert (VC9 <list>) of a range given by list iterators: makes a node for each
// 16-byte value and links it in front of where. The list's _Incsize is the one the linker folded
// for several lists (f_005cd6b0.cpp); its own element type isn't known.
#include <list>

// src: GUESS (confidence: low)
struct ListItem_007b0750
{
    // src: GUESS (confidence: low)
    int m_aiData[4];
};

// src: GUESS (confidence: low)
typedef std::list<ListItem_007b0750> List_007b0750;

// Folded with the _Incsize of f_005cd6b0.cpp.
// src: LIB [0x005cd6b0]
template <> void List_007b0750::_Incsize(List_007b0750::size_type);

// src: LIB [0x007b0750]
template void List_007b0750::_Insert<List_007b0750::const_iterator>(List_007b0750::const_iterator,
    List_007b0750::const_iterator, List_007b0750::const_iterator, std::forward_iterator_tag);
