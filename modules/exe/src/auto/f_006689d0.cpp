// c5d-cflags: -/GL -/EHsc
#include <list>

// src: GUESS (confidence: low)
struct ListItem_006689d0
{
    int m_data[135];
};

// std::list<ListItem_006689d0>::_Incsize, emitted on its own.
template void std::list<ListItem_006689d0>::_Incsize(std::list<ListItem_006689d0>::size_type);
