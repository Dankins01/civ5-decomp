// c5d-cflags: -/EHsc -/GL +/GS-
// Lua: tells whether the content with this GUID is active for a player or slot.
#include <windows.h>
#include "LuaApi.h"

// src: GUESS (confidence: high)
struct Guid_0047db00
{
    unsigned int m_uiData1;      // src: GUESS (confidence: high)
    unsigned short m_usData2;    // src: GUESS (confidence: high)
    unsigned short m_usData3;    // src: GUESS (confidence: high)
    unsigned char m_aucData4[8]; // src: GUESS (confidence: high)
};
// src: GUESS (confidence: low) [0x0047db00]
bool ParseGuid_0047db00(const char* szText, Guid_0047db00& kGuid);
// src: GUESS (confidence: medium) [0x006218c0]
int FindEntry_006218c0(const GUID& kGuid, bool bEnabledOnly);
// src: GUESS (confidence: low) [0x00621860]
void* GetItem_004f8ce0(unsigned int uiItem);
// src: GUESS (confidence: low)
class Host_00519220
{
public:
    // src: GUESS (confidence: low) [0x00621110]
    bool HasBit(unsigned int uiBit) const;
};

// src: GUESS (confidence: low) [0x006e2d90]
int l_IsActive_00756300(lua_State* L)
{
    const char* szGuid = luaL_checklstring(L, 1, 0);
    unsigned int uiBit = luaL_checkinteger(L, 2);
    bool bActive = false;
    Guid_0047db00 kGuid;
    if (ParseGuid_0047db00(szGuid, kGuid))
    {
        int iEntry = FindEntry_006218c0((const GUID&)kGuid, true);
        if (iEntry >= 0)
        {
            Host_00519220* pkEntry = (Host_00519220*)GetItem_004f8ce0(iEntry);
            bActive = pkEntry->HasBit(uiBit);
        }
    }
    lua_pushboolean(L, bActive);
    return 1;
}
