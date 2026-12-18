// c5d-cflags: -/EHsc -/GL
// std::vector<StringPair_0084a420>::_Ucopy over StringPair_0084a420 (VC9 STL dispatch wrapper):
// passes the iterator tags on to std::_Uninit_copy (0x0084a3b0, f_0084a3b0.cpp), emitted on its
// own. The declarations are the same as in f_0084a3b0.cpp.
#include <vector>
#include <memory>
#include "FStringA.h"
// std::_Uninit_copy over pairs of FireWorks strings (f_0084a420's type, copied inline),
// emitted on its own.

// Temporary narrow string (as in f_007975e0); only what this file needs is declared.
// src: GUESS (confidence: low) [0x007975e0]
class SaveString_007975e0 : public FStringA
{
public:
    SaveString_007975e0(const SaveString_007975e0& kOther)
    {
        m_pszData = (char*)GetInitData() + 0x0c;
        Assign(((const Header*)kOther.m_pszData - 1)->m_iLength, kOther.m_pszData, 0);
    }
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
};

// src: GUESS (confidence: low)
struct StringPair_0084a420
{
    // src: GUESS (confidence: low)
    SaveString_007975e0 m_strFirst;      // +0x00
    // src: GUESS (confidence: low)
    SaveString_007975e0 m_strSecond;     // +0x04
};

// src: LIB [0x0084a530]
template StringPair_0084a420* std::vector<StringPair_0084a420>::_Ucopy<StringPair_0084a420*>(StringPair_0084a420*, StringPair_0084a420*, StringPair_0084a420*);
