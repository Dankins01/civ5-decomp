// c5d-cflags: -/EHsc -/GL
// std::vector<SaveString_007975e0>::_Destroy over SaveString_007975e0 (VC9 STL dispatch wrapper):
// passes the iterator tags on to std::_Destroy_range (0x00499da0, f_00499da0.cpp), emitted on its
// own. The declarations are the same as in f_00499da0.cpp.
#include <vector>
#include <memory>
#include "FStringA.h"
// std::_Destroy_range for FireWorks strings (what vector<string> uses), emitted on its own:
// each string gives its characters back unless they're the shared empty block or marked
// not-to-free.

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// Temporary narrow string (as in f_007975e0); only what this file needs is declared.
// src: GUESS (confidence: low) [0x007975e0]
class SaveString_007975e0 : public FStringA
{
public:
    ~SaveString_007975e0()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
};

// src: LIB [0x0049a8a0]
template void std::vector<SaveString_007975e0>::_Destroy(SaveString_007975e0*, SaveString_007975e0*);
