// c5d-cflags: -/EHsc
#include <map>
#include "FStringA.h"
// VC9 map node constructor for map<FireWorks string, int> (as in f_0058db70), emitted on its own: links, value copy
// (the FireWorks string starts as the shared empty block and takes the other's characters),
// colour, and not-the-head flag.

// Temporary narrow string (Jah's f_007975e0); only what this file needs is declared.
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

// src: LIB 0x0058c860
template struct std::_Tree_nod<std::_Tmap_traits<SaveString_007975e0, int, std::less<SaveString_007975e0>, std::allocator<std::pair<const SaveString_007975e0, int> >, false> >::_Node;
