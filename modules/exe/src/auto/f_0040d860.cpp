// c5d-cflags: -/EHsc -/GL +/Oy-
// std::list::_Insert for a list of 0x44-byte elements: a name of up to 63 characters and a number.
#include <list>
#include <string.h>

// src: GUESS (confidence: low)
struct ListItem_0040e2c0
{
    // src: GUESS (confidence: low)
    ListItem_0040e2c0(const ListItem_0040e2c0& kOther)
    {
        strncpy(m_szName, kOther.m_szName, 0x40);
        m_iVersion = kOther.m_iVersion;
    }

    char m_szName[0x40];  // src: GUESS (confidence: low)
    int m_iVersion;       // src: GUESS (confidence: low)
};

// Compiled in f_0040e2c0.cpp.
template <> void std::list<ListItem_0040e2c0>::_Incsize(unsigned int);

// src: LIB 0x0040d860
template void std::list<ListItem_0040e2c0>::_Insert(std::list<ListItem_0040e2c0>::const_iterator, const ListItem_0040e2c0&);
