// Lua binding: pushes the net host's flag for the slot given as the first argument (the same
// shape as f_0076ccd0.cpp, with the flag read through Host_007d3360::GetSlotFlag).
#include "LuaApi.h"

// The net host (f_0076ccd0.cpp's type).
// src: GUESS (confidence: low)
class Host_005e88c0;

// The host seen through the slot-flag reader of f_007d3360.cpp.
// src: GUESS (confidence: low)
class Host_007d3360
{
public:
    // src: GUESS (confidence: low) [0x007d3360]
    bool GetSlotFlag(unsigned int slot) const;
};

// src: GUESS (confidence: low) [0x02c712e4]
extern Host_005e88c0* g_netHost_02c712e4;

// src: GUESS (confidence: low) [0x0076cd00]
int Lua_Func_0076cd00(lua_State* L)
{
    lua_pushboolean(L,
                    ((const Host_007d3360*)g_netHost_02c712e4)->GetSlotFlag(lua_tointeger(L, 1)));
    return 1;
}
