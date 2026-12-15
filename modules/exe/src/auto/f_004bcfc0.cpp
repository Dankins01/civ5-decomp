// c5d-cflags: -/EHsc -/GL
#include <deque>
#include "FStringA.h"
// std::deque<{FireWorks string, int}>::pop_front (f_0076d460's entry type), emitted on its own:
// destroys the first entry and shrinks the queue; an emptied queue starts again at offset 0.

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// Temporary narrow string (Jah's f_007975e0); only what this file needs is declared.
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
};

// src: GUESS (confidence: low)
struct Elem_0076d460
{
    // src: GUESS (confidence: low)
    SaveString_007975e0 m_strName;    // +0x00
    int m_iValue;                     // +0x04
};

// src: LIB 0x004bcfc0
template void std::deque<Elem_0076d460>::pop_front();
