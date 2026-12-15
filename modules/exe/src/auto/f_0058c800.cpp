// c5d-cflags: -/EHsc
#include <map>
#include "FStringA.h"
// VC9 map node constructor for map<FireWorks string, 0xc0-byte record> (f_0058d830's map), emitted on its own: links,
// value copy, colour, and not-the-head flag.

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

// src: GUESS (confidence: low)
struct Value_0058d830
{
    int m_a[0x30];
};

// src: LIB 0x0058c800
template struct std::_Tree_nod<std::_Tmap_traits<SaveString_007975e0, Value_0058d830, std::less<SaveString_007975e0>, std::allocator<std::pair<const SaveString_007975e0, Value_0058d830> >, false> >::_Node;
