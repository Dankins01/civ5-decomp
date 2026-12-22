#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0086a120]
void LogError(const char* pszFormat, ...);

// This copy of the "requires 1 argument" message is a second one; f_007954e0.cpp maps the one at
// 0x009a659c.
// src: GUESS (confidence: low) [0x009649f8]
extern const char g_szRequires1Arg_009649f8[];

// The strategic view's option bits.
// src: GUESS (confidence: low)
struct StrategicViewFlags_018915a8
{
    unsigned char m_bits0 : 5;
    // src: GUESS (confidence: low)
    unsigned char m_bShowFogOfWar : 1;  // bit 5
    unsigned char m_bits6 : 2;
};

// src: GUESS (confidence: low) [0x018915a8]
extern StrategicViewFlags_018915a8 g_kStrategicViewFlags_018915a8;

// Lua: StrategicViewShowFogOfWar(bShow) turns the strategic view's fog of war on or off.
// src: GUESS (confidence: low) [0x005d6da0]
int StrategicViewShowFogOfWar_005d6da0(lua_State* L)
{
    if (lua_gettop(L) == 1)
    {
        bool bShow = lua_toboolean(L, 1) != 0;
        g_kStrategicViewFlags_018915a8.m_bShowFogOfWar = bShow;
        return 0;
    }
    LogError(g_szRequires1Arg_009649f8, "StrategicViewShowFogOfWar", lua_gettop(L));
    return 0;
}
