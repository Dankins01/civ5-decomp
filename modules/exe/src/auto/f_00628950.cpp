// c5d-cflags: -/GL -/EHsc
#include <list>
#include "FStringA.h"
// std::list<pair of FireWorks strings>::_Insert(where, first, last, forward_iterator_tag),
// emitted on its own: for each source entry a node comes from the FireWorks global operator
// new (folded into FireMalloc, 0x0045e0a0), the two strings are copied in, the size grows by
// one (_Incsize, folded at 0x00622a90) and the node is linked in before `where`.

// Temporary narrow string (Jah's f_007975e0); only what this file needs is declared.
// src: GUESS (confidence: low) [0x007975e0]
class SaveString_007975e0 : public FStringA
{
public:
    SaveString_007975e0()
    {
        m_pszData = (char*)GetInitData() + 0x0c;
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

// A pair of FireWorks strings whose copy assigns each string (like f_00622be0's type);
// declared under its own name because that copy is written inline here.
// src: GUESS (confidence: low)
struct StringPair_00628950
{
    // src: GUESS (confidence: low)
    SaveString_007975e0 m_strFirst;      // +0x00
    // src: GUESS (confidence: low)
    SaveString_007975e0 m_strSecond;     // +0x04

    StringPair_00628950(const StringPair_00628950& kOther)
    {
        m_strFirst = kOther.m_strFirst;
        m_strSecond = kOther.m_strSecond;
    }
};

// src: LIB 0x00628950
template void std::list<StringPair_00628950>::_Insert<std::list<StringPair_00628950>::const_iterator>(std::list<StringPair_00628950>::const_iterator, std::list<StringPair_00628950>::const_iterator, std::list<StringPair_00628950>::const_iterator, std::forward_iterator_tag);
