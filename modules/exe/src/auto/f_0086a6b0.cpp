// c5d-cflags: -/EHsc -/GL
// Compiles a piece of Lua text and runs it, holding the script lock. Logs an error if it doesn't compile.
#include "FCriticalSection.h"

// src: LIB
struct lua_State;
extern "C" {
// src: LIB
int __cdecl lua_checkstack(lua_State* L, int iExtra);
// src: LIB
int __cdecl luaL_loadstring(lua_State* L, const char* szText);
// src: LIB
const char* __cdecl lua_tolstring(lua_State* L, int iIndex, unsigned int* puiLength);
// src: LIB
void __cdecl lua_settop(lua_State* L, int iIndex);
}
// src: GUESS (confidence: medium) [0x0086a120]
void __cdecl LogError(const char* format, ...);
// src: GUESS (confidence: low) [0x0086a2a0]
bool CallFunction_0086a2a0(lua_State* L, int iArguments, int iResults);
// src: GUESS (confidence: low) [0x05efc994]
extern FCriticalSection g_lock_05efc994;

// src: GUESS (confidence: low) [0x0086a6b0]
bool RunText_0086a6b0(lua_State* L, const char* szText)
{
    bool bDone = false;
    g_lock_05efc994.Enter();
    lua_checkstack(L, 1);
    switch (luaL_loadstring(L, szText))
    {
    case 0:
        bDone = CallFunction_0086a2a0(L, 0, 0);
        break;
    case 3:
        LogError("Syntax Error: %s", lua_tolstring(L, -1, 0));
        lua_settop(L, -2);
        break;
    case 4:
        LogError("Memory Allocation Error: %s", lua_tolstring(L, -1, 0));
        lua_settop(L, -2);
        break;
    default:
        LogError("Error: %s", lua_tolstring(L, -1, 0));
        lua_settop(L, -2);
        break;
    }
    g_lock_05efc994.Leave();
    return bDone;
}
