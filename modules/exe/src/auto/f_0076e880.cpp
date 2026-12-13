#include "LuaApi.h"

// src: GUESS (confidence: low) [0x02cd2d88]
extern unsigned int g_enabledMask_02cd2d88;

// src: GUESS (confidence: low)
inline bool IsEnabled_0076e880(int bit)
{
    if (bit == 0 || bit == 1)
        return true;
    return (g_enabledMask_02cd2d88 & (1 << bit)) != 0;
}

// src: GUESS (confidence: low) [0x0076e880]
int lIsEnabled_0076e880(lua_State* L)
{
    lua_pushboolean(L, IsEnabled_0076e880(lua_tointeger(L, 1)));
    return 1;
}
