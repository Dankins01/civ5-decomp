// c5d-cflags: -/GL -/EHsc
#include <list>

// src: GUESS (confidence: low)
struct ListItem_006278e0
{
    int m_data[1];
};

// std::list<ListItem_006278e0>::_Incsize, emitted on its own.
template void std::list<ListItem_006278e0>::_Incsize(std::list<ListItem_006278e0>::size_type);
