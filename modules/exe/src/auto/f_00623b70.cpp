// c5d-cflags: -/GL -/EHsc
#include <list>

// std::list<StringPair_00622be0>::_Insert(where, value), emitted on its own. The node comes
// from the FireWorks global operator new (folded into FireMalloc, 0x0045e0a0) and the value is
// copied with the pair's copy constructor (f_00622be0.cpp). _Incsize is the same code for every
// std::allocator list, so the linker kept one copy (0x00622a90).

// The pair of FireWorks strings from f_00622be0.cpp; only its size and copy matter here, so
// each string is declared as its one pointer-sized field.
// src: GUESS (confidence: low)
struct StringPair_00622be0
{
    // src: GUESS (confidence: low)
    int m_strFirst;
    // src: GUESS (confidence: low)
    int m_strSecond;

    StringPair_00622be0(const StringPair_00622be0& kOther);
};

// src: LIB [0x00623b70]
template void std::list<StringPair_00622be0>::_Insert(std::list<StringPair_00622be0>::const_iterator,
                                                      const StringPair_00622be0&);
