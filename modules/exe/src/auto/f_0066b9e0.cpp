// c5d-cflags: -/EHsc -/GL
// std::_Tree::_Insert (link a new node in next to a given one and rebalance) for a std::map from an int to a
// FireWorks string, emitted on its own. The rotation it calls is the shared folded _Rrotate.
#include <map>
#include "FStringA.h"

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

// src: LIB [0x0066b9e0]
template std::_Tree<std::_Tmap_traits<int, SaveString_007975e0, std::less<int>, std::allocator<std::pair<const int, SaveString_007975e0> >, false> >::iterator
std::_Tree<std::_Tmap_traits<int, SaveString_007975e0, std::less<int>, std::allocator<std::pair<const int, SaveString_007975e0> >, false> >::_Insert(bool, _Nodeptr, const value_type&);
