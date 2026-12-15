// c5d-cflags: -/EHsc
#include <map>
#include "FStringA.h"
// VC9 map node constructor for map<int, {FireWorks string, Lua reference}>, emitted on its own: links,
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

// src: GUESS (confidence: high) [0x00904ea0]
struct LuaRef_00904ea0
{
    // src: GUESS (confidence: high)
    struct lua_State* m_pkLuaState;
    // src: GUESS (confidence: high)
    int m_iRef;

    // src: GUESS (confidence: high) [0x0086ac70]
    LuaRef_00904ea0(const LuaRef_00904ea0& other);
};

// src: GUESS (confidence: low)
struct Value_00794250
{
    // src: GUESS (confidence: low)
    SaveString_007975e0 m_strName;    // +0x00
    // src: GUESS (confidence: low)
    LuaRef_00904ea0 m_kRef;           // +0x04
};

// src: LIB 0x00794250
template struct std::_Tree_nod<std::_Tmap_traits<int, Value_00794250, std::less<int>, std::allocator<std::pair<const int, Value_00794250> >, false> >::_Node;
