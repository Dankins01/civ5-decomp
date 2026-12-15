// c5d-cflags: -/EHsc -/GL
#include <list>
#include "FStringA.h"
// std::list::clear() for elements of an int and a FireWorks string, emitted on its own:
// empties the head, then destroys each node's string and frees the node through the global
// operator delete (folded into FireFreeAligned, 0x0045e080).

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// Temporary narrow string (Jah's f_007975e0); only what the destructor needs is declared.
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
struct Elem_0083f8b0
{
    int m_iValue;                        // +0x00
    // src: GUESS (confidence: low)
    SaveString_007975e0 m_strName;       // +0x04
};

// src: LIB 0x0083f8b0
template void std::list<Elem_0083f8b0, std::allocator<Elem_0083f8b0> >::clear();
