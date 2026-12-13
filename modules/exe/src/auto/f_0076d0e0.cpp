#include "LuaApi.h"

// src: GUESS (confidence: low)
class Host_0069cd10
{
public:
    // src: GUESS (confidence: low) [0x007d3400]
    int GetVal(unsigned int slot) const;
};

// src: GUESS (confidence: low) [0x02c712e4]
extern Host_0069cd10* g_netHost_0076d0e0;

// src: GUESS (confidence: low) [0x0076d0e0]
int lGetSlotVal_0076d0e0(lua_State* L)
{
    lua_pushinteger(L, g_netHost_0076d0e0->GetVal(lua_tointeger(L, 1)));
    return 1;
}
