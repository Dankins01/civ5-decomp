// c5d-cflags: -/EHsc +/GS-
// c5d-pch: string vector
// std::_Copy_backward_opt for a 160-byte record: assigns [first, last) backwards so it ends at
// dest (vector::insert uses it). The record is a string, two ints, a field its assignment
// deliberately skips, then an embedded entry with the layout of ModEntry_004afb30
// (f_004afb30.cpp). The entry must be a real member for the copy to be inlined as it is here.
#include <string>
#include <vector>

// src: GUESS (confidence: low)
struct ModEntry_004afba0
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
struct ModRecord_004afba0
{
    // src: GUESS (confidence: low)
    std::string m_s00;
    // src: GUESS (confidence: low)
    int m_i1c;
    // src: GUESS (confidence: low)
    int m_i20;
    // Not copied by the assignment.
    // src: GUESS (confidence: low)
    int m_i24;
    // src: GUESS (confidence: low)
    ModEntry_004afba0 m_kEntry;

    ModRecord_004afba0& operator=(const ModRecord_004afba0& kOther)
    {
        m_s00 = kOther.m_s00;
        m_i1c = kOther.m_i1c;
        m_i20 = kOther.m_i20;
        m_kEntry = kOther.m_kEntry;
        return *this;
    }
};

// src: LIB
template ModRecord_004afba0* std::_Copy_backward_opt<ModRecord_004afba0*, ModRecord_004afba0*, std::random_access_iterator_tag>(
    ModRecord_004afba0*, ModRecord_004afba0*, ModRecord_004afba0*,
    std::random_access_iterator_tag, std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag);
