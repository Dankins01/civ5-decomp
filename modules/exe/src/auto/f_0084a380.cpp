// c5d-cflags: -/EHsc
// stdext::_Unchecked_move_backward over StringPair_00493fd0 (VC9 STL dispatch wrapper): passes
// the iterator tags on to std::_Copy_backward_opt (0x0084a230, f_0084a230.cpp), emitted on its
// own. The declarations are the same as in f_0084a230.cpp.
#include <algorithm>
#include "FStringA.h"
// std::_Copy_backward_opt over pairs of FireWorks strings (f_00493fd0's type), emitted on
// its own.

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
    SaveString_007975e0& operator=(const SaveString_007975e0& kOther)
    {
        Assign(((const Header*)kOther.m_pszData - 1)->m_iLength, kOther.m_pszData, 0);
        return *this;
    }
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
};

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

// src: LIB [0x0084a380]
template StringPair_00493fd0* stdext::_Unchecked_move_backward<StringPair_00493fd0*, StringPair_00493fd0*>(StringPair_00493fd0*, StringPair_00493fd0*, StringPair_00493fd0*);
