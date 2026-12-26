// c5d-cflags: -/EHsc -/GL +/GS- -/arch:SSE2 +/arch:SSE
// Lua: ContentManager.SetActive(guid or list of { guid, type, active }): switches packages on or off and reloads what
// depends on them.
// c5d-review: __declspec(noalias) on push_back: the compiler then keeps the vector's pointers in registers across other calls.
#include <vector>
#include "LuaApi.h"

// src: EXE [0x00986b68]
extern const char g_szInvalidGuid_00986b68[];
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
struct Guid_0047db00
{
    unsigned int m_aui00[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0047db00]
bool ParseGuid_0047db00(const char* szText, Guid_0047db00& kGuid);
// src: GUESS (confidence: low) [0x006218c0]
int FindEntry_006218c0(const Guid_0047db00& kGuid, bool bExact);
// src: GUESS (confidence: low) [0x00621860]
void* GetItem_004f8ce0(unsigned int uiItem);
// src: GUESS (confidence: low)
struct PackageId_006e37e0
{
    Guid_0047db00 m_kGuid;  // src: GUESS (confidence: low)
    int m_iVersion;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Element_006e36e0
{
    // src: GUESS (confidence: low)
    __forceinline Element_006e36e0(const PackageId_006e37e0& kId, bool bActive) : m_kId(kId), m_bActive(bActive) {}
    PackageId_006e37e0 m_kId;  // src: GUESS (confidence: low)
    bool m_bActive;  // src: GUESS (confidence: low)
};
template <> inline void std::allocator<Element_006e36e0>::deallocate(pointer pMemory, size_type)
{
    FStringFree(pMemory);
}
// src: GUESS (confidence: low) [0x006e3750]
template <> __declspec(noalias) void std::vector<Element_006e36e0>::push_back(const Element_006e36e0& kElement);
// src: GUESS (confidence: low)
class Screen_006e37e0
{
public:
    // src: GUESS (confidence: low) [0x007aea70]
    void SetKey(const Guid_0047db00& kGuid, bool bOff);
    // src: GUESS (confidence: low) [0x007b5530]
    bool Check();
};
// src: GUESS (confidence: low)
class EngineOwner_0076c1c0
{
public:
    // src: GUESS (confidence: low) [0x00492640]
    void FlushInput();
    char m_ac000[0xabc];  // src: GUESS (confidence: low)
    Screen_006e37e0 m_kScreen;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;

// src: GUESS (confidence: low) [0x006e37e0]
int __cdecl Lua_SetActive_006e37e0(lua_State* L)
{
    std::vector<Element_006e36e0> kElements;
    const int iKind = lua_type(L, 1);
    if (iKind == 4)
    {
        PackageId_006e37e0 kId;
        const char* szGuid = luaL_checklstring(L, 1, 0);
        if (ParseGuid_0047db00(szGuid, kId.m_kGuid))
        {
            kId.m_iVersion = luaL_checkinteger(L, 2);
            const bool bActive = lua_toboolean(L, 3) != 0;
            kElements.push_back(Element_006e36e0(kId, bActive));
        }
        else
        {
            luaL_argerror(L, 1, g_szInvalidGuid_00986b68);
            return 0;
        }
    }
    else if (iKind == 5)
    {
        lua_pushnil(L);
        while (lua_next(L, 1))
        {
            const int iRow = lua_gettop(L);
            lua_rawgeti(L, iRow, 1);
            PackageId_006e37e0 kId;
            const char* szGuid = luaL_checklstring(L, -1, 0);
            if (ParseGuid_0047db00(szGuid, kId.m_kGuid))
            {
                lua_rawgeti(L, iRow, 2);
                kId.m_iVersion = luaL_checkinteger(L, -1);
                lua_rawgeti(L, iRow, 3);
                const bool bActive = lua_toboolean(L, -1) != 0;
                kElements.push_back(Element_006e36e0(kId, bActive));
                lua_settop(L, -5);
            }
            else
            {
                luaL_argerror(L, 1, "Invalid GUID");
                return 0;
            }
        }
    }
    else
    {
        luaL_argerror(L, 1, "Invalid type");
        return 0;
    }
    Screen_006e37e0& kScreen = g_pEngineOwner_0076c1c0->m_kScreen;
    for (std::vector<Element_006e36e0>::iterator it = kElements.begin(); it != kElements.end(); ++it)
    {
        const int iEntry = FindEntry_006218c0(it->m_kId.m_kGuid, true);
        if (iEntry >= 0)
        {
            GetItem_004f8ce0(iEntry);
            kScreen.SetKey(it->m_kId.m_kGuid, !it->m_bActive);
        }
    }
    if (kElements.size() != 0)
    {
        g_pEngineOwner_0076c1c0->m_kScreen.Check();
        g_pEngineOwner_0076c1c0->FlushInput();
    }
    return 0;
}
