// c5d-cflags: -/EHsc
// std::vector<StringPair_00493fd0>::_Destroy (VC9 <vector>): runs the destructor of every pair in
// [first, last). Emitted on its own; the pair is my f_00493fd0.cpp's.
#include <vector>
#include "FStringA.h"

// Temporary narrow string (as in f_007975e0); only what this needs is declared.
// src: GUESS (confidence: low) [0x007975e0]
class SaveString_007975e0 : public FStringA
{
};

// Declared the same way in f_00493fd0.cpp.
// src: GUESS (confidence: low)
struct StringPair_00493fd0
{
    // src: GUESS (confidence: low)
    SaveString_007975e0 m_strFirst;      // +0x00
    // src: GUESS (confidence: low)
    SaveString_007975e0 m_strSecond;     // +0x04

    // src: GUESS (confidence: low) [0x0084a1e0]
    StringPair_00493fd0(const StringPair_00493fd0& kOther);
    // src: GUESS (confidence: low) [0x00493fd0]
    ~StringPair_00493fd0();
};

// src: LIB [0x00842400]
template void std::vector<StringPair_00493fd0>::_Destroy(StringPair_00493fd0*, StringPair_00493fd0*);
