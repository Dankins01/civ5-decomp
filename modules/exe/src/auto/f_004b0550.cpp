// c5d-cflags: -/GL -/EHsc +/GS-
// c5d-pch: string vector
// std::_Destroy_range for a 160-byte record: runs each record's destructor in [first, last),
// which frees its four strings (vector's clear and destructor use it). From +0x28 the record
// has the same layout as ModEntry_004afb30 (see f_004afb30.cpp).
#include <string>
#include <vector>

// Same layout as ModEntry_004afb30 (f_004afb30.cpp).
// src: GUESS (confidence: low)
struct ModEntry_004b0550
{
    // src: GUESS (confidence: low)
    int m_iA;
    // src: GUESS (confidence: low)
    int m_iB;
    // src: GUESS (confidence: low)
    std::string m_strA;
    // src: GUESS (confidence: low)
    std::string m_strB;
    // src: GUESS (confidence: low)
    std::string m_strC;
    // src: GUESS (confidence: low)
    int m_iC;
    // src: GUESS (confidence: low)
    bool m_bD;
    // src: GUESS (confidence: low)
    int m_iE;
    // src: GUESS (confidence: low)
    int m_iF;
    // src: GUESS (confidence: low)
    int m_iG;
    // src: GUESS (confidence: low)
    int m_iH;
    // src: GUESS (confidence: low)
    int m_iI;
};

// src: GUESS (confidence: low)
struct ModRecord_004b0550
{
    // src: GUESS (confidence: low)
    std::string m_s00;
    // src: GUESS (confidence: low)
    int m_i1c;
    // src: GUESS (confidence: low)
    int m_i20;
    // src: GUESS (confidence: low)
    int m_i24;
    // src: GUESS (confidence: low)
    ModEntry_004b0550 m_kEntry;
};

// src: LIB
template void std::_Destroy_range<std::allocator<ModRecord_004b0550> >(ModRecord_004b0550*,
    ModRecord_004b0550*, std::allocator<ModRecord_004b0550>&, std::_Nonscalar_ptr_iterator_tag);
