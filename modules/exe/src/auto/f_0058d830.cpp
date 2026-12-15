// c5d-cflags: -/EHsc -/GL
#include <map>
#include "FStringA.h"
// std::map<FireWorks string, Value>::_Erase (recursive subtree delete), emitted on its own:
// each node's key string gives its characters back, then the node goes back through the
// global operator delete (folded into FireFreeAligned, 0x0045e080).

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
struct Value_0058d830
{
    int m_a[0x30];
};

// src: LIB 0x0058d830
template void std::_Tree<std::_Tmap_traits<SaveString_007975e0, Value_0058d830, std::less<SaveString_007975e0>, std::allocator<std::pair<const SaveString_007975e0, Value_0058d830> >, false> >::_Erase(_Nodeptr);
