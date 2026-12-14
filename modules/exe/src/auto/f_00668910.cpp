// c5d-cflags: -/GL -/EHsc
#include <list>

// src: GUESS (confidence: low)
struct ListItem_00668910
{
    int m_data[261];
};

// std::list<ListItem_00668910>::_Incsize, emitted on its own.
template void std::list<ListItem_00668910>::_Incsize(std::list<ListItem_00668910>::size_type);
