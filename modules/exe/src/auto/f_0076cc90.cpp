#include "LuaApi.h"

// src: GUESS (confidence: low) [0x007d3080]
class Host_005e88c0
{
public:
    // src: GUESS (confidence: low) [0x007d5540]
    bool IsSlotLoaded(int slot);
    // src: GUESS (confidence: low) [0x007d30f0]
    int IsSlotReady(int slot);
};

// src: GUESS (confidence: low) [0x02c712e4]
extern Host_005e88c0* g_netHost_02c712e4;

// src: GUESS (confidence: low) [0x0076cc90]
int lIsSlotReady_0076cc90(lua_State* L)
{
    bool ready = g_netHost_02c712e4->IsSlotReady(lua_tointeger(L, 1)) != 0;
    lua_pushboolean(L, ready);
    return 1;
}
