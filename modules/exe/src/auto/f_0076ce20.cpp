#include "LuaApi.h"

// src: GUESS (confidence: low)
class Class_007d3320
{
public:
    // src: GUESS (confidence: low) [0x007d3320]
    int CallV40(int slot);
};

// src: GUESS (confidence: low) [0x02c712e4]
extern Class_007d3320* g_netHost_0076ce20;

// src: GUESS (confidence: low) [0x0076ce20]
int lGetSlotValue_0076ce20(lua_State* L)
{
    lua_pushinteger(L, g_netHost_0076ce20->CallV40(lua_tointeger(L, 1)));
    return 1;
}
