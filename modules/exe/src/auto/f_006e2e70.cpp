// c5d-cflags: -/EHsc -/GL +/GS-
// Lua: tells whether the content with this GUID is an upgrade.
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
struct Entry_006e2e70
{
    char m_ac00[0x44];
    unsigned int m_uiFlags;  // +0x44, src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    bool IsUpgrade() const { return ((m_uiFlags >> 5) & 1) != 0; }
};

// src: GUESS (confidence: low) [0x006e2e70]
int l_IsUpgrade_0069b720(lua_State* L)
{
    const char* szGuid = luaL_checklstring(L, 1, 0);
    bool bUpgrade = false;
    Guid_0047db00 kGuid;
    if (ParseGuid_0047db00(szGuid, kGuid))
    {
        int iEntry = FindEntry_006218c0((const GUID&)kGuid, true);
        if (iEntry >= 0)
            bUpgrade = ((Entry_006e2e70*)GetItem_004f8ce0(iEntry))->IsUpgrade();
    }
    lua_pushboolean(L, bUpgrade);
    return 1;
}
