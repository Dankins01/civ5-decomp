// c5d-cflags: -/GL -/EHsc
#include <list>

// src: GUESS (confidence: low)
struct ListItem_00861050
{
    int m_data[12];
};

// std::list<ListItem_00861050>::_Incsize, emitted on its own.
template void std::list<ListItem_00861050>::_Incsize(std::list<ListItem_00861050>::size_type);
