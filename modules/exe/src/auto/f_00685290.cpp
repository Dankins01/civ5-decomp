// c5d-cflags: -/EHsc -/GL
#include <list>

// std::list::merge with a comparison function: moves the nodes of the other list into this one,
// in order (each node that compares before the current one is spliced in front of it; what is
// left at the end is spliced in one go by _Splice, 0x00685120). Written on the list type that
// f_00685120.cpp uses for _Splice; which list this really is isn't known.

// src: GUESS (confidence: low)
struct ListItem_006278e0
{
    // src: GUESS (confidence: low)
    int m_iValue;
};

// src: LIB [0x00685290]
template void std::list<ListItem_006278e0>::merge(std::list<ListItem_006278e0>&,
                                                  bool (*)(ListItem_006278e0, ListItem_006278e0));
