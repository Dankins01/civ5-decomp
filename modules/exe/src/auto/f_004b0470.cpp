// c5d-cflags: -/EHsc +/GS-
// stdext::_Unchecked_move_backward over ModRecord_004afba0 (VC9 STL dispatch wrapper): passes the
// iterator tags on to std::_Copy_backward_opt (0x004afba0, f_004afba0.cpp), emitted on its own.
// The declarations are the same as in f_004afba0.cpp.
#include <algorithm>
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

// src: LIB [0x004b0470]
template ModRecord_004afba0* stdext::_Unchecked_move_backward<ModRecord_004afba0*, ModRecord_004afba0*>(ModRecord_004afba0*, ModRecord_004afba0*, ModRecord_004afba0*);
