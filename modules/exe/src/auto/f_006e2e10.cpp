// c5d-cflags: -/EHsc -/GL +/GS-
// Lua: tells whether the content with this GUID is installed.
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

// src: GUESS (confidence: low) [0x006e2e10]
int l_IsInstalled_0075f360(lua_State* L)
{
    const char* szGuid = luaL_checklstring(L, 1, 0);
    bool bInstalled = false;
    Guid_0047db00 kGuid;
    if (ParseGuid_0047db00(szGuid, kGuid))
        bInstalled = FindEntry_006218c0((const GUID&)kGuid, true) >= 0;
    lua_pushboolean(L, bInstalled);
    return 1;
}
