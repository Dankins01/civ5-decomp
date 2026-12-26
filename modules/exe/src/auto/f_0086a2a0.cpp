// c5d-cflags: -/EHsc -/GL
// Calls a Lua function so that an error can't get out: the message is logged with a trace of the calls. Answers
// whether it went well. The function that makes the trace is kept under a name of its own.
#include "LuaApi.h"

// src: EXE [0x009cd600]
extern const char g_szDebug_009cd600[];
// src: EXE [0x009cd608]
extern const char g_szTraceback_009cd608[];
// src: EXE [0x009cd66c]
extern const char g_szS_009cd66c[];
// src: EXE [0x009cd654]
extern const char g_szErrorHandlerError_009cd654[];
// src: EXE [0x009cd638]
extern const char g_szMemoryAllocationError_009cd638[];
// src: EXE [0x009cd624]
extern const char g_szRuntimeErrorS_009cd624[];
// src: EXE [0x009cd614]
extern const char g_szQuicktraceback_009cd614[];
extern "C" int lua_pcall(lua_State* L, int nargs, int nresults, int errfunc);
// src: GUESS (confidence: low) [0x0086a180]
void LuaError_0086a180(lua_State* L, const char* szFormat, ...);
// src: SDK
class FCriticalSection
{
public:
    // src: SDK [0x0045e110]
    void Enter();
    // src: SDK [0x0045e120]
    void Leave();
};
// src: GUESS (confidence: low) [0x05efc994]
extern FCriticalSection g_kLuaLock_05efc994;
// src: GUESS (confidence: low)
struct Lock_0086a2a0
{
    // src: GUESS (confidence: low)
    __forceinline Lock_0086a2a0() { g_kLuaLock_05efc994.Enter(); }
    // src: GUESS (confidence: low)
    __forceinline ~Lock_0086a2a0() { g_kLuaLock_05efc994.Leave(); }
};

// src: GUESS (confidence: low)
__forceinline int PushTraceback_0086a2a0(lua_State* L, int nArguments)
{
    int iIndex = 0;
    lua_checkstack(L, 1);
    lua_getfield(L, LUA_GLOBALSINDEX, "quicktraceback");
    if (lua_type(L, -1) == LUA_TFUNCTION)
    {
        iIndex = -2 - nArguments;
        lua_insert(L, iIndex);
    }
    else
    {
        lua_settop(L, -2);
        lua_checkstack(L, 2);
        lua_getfield(L, LUA_GLOBALSINDEX, g_szDebug_009cd600);
        if (lua_type(L, -1) == LUA_TTABLE)
        {
            lua_getfield(L, -1, g_szTraceback_009cd608);
            if (lua_type(L, -1) != LUA_TFUNCTION)
            {
                lua_settop(L, -3);
            }
            else
            {
                lua_remove(L, -2);
                lua_pushvalue(L, -1);
                lua_setfield(L, LUA_GLOBALSINDEX, g_szQuicktraceback_009cd614);
                iIndex = -2 - nArguments;
                lua_insert(L, iIndex);
            }
        }
        else
        {
            lua_settop(L, -2);
        }
    }
    return iIndex;
}

// src: GUESS (confidence: low) [0x0086a2a0]
bool CallProtected_0086a2a0(lua_State* L, int nArguments, int nResults)
{
    Lock_0086a2a0 kLock;
    const int iHandler = PushTraceback_0086a2a0(L, nArguments);
    bool bOk = false;
    const int iError = lua_pcall(L, nArguments, nResults, iHandler);
    if (iError == 0)
    {
        if (iHandler != 0)
            lua_remove(L, -1 - nResults);
        bOk = true;
    }
    else
    {
        switch (iError)
        {
        case 2:
            LuaError_0086a180(L, g_szRuntimeErrorS_009cd624, lua_tolstring(L, -1, 0));
            break;
        case 4:
            LuaError_0086a180(L, g_szMemoryAllocationError_009cd638, lua_tolstring(L, -1, 0));
            break;
        case 5:
            LuaError_0086a180(L, g_szErrorHandlerError_009cd654, lua_tolstring(L, -1, 0));
            break;
        default:
            LuaError_0086a180(L, g_szS_009cd66c, lua_tolstring(L, -1, 0));
            break;
        }
        if (iHandler == 0)
            lua_settop(L, -2);
        else
            lua_settop(L, -3);
    }
    return bOk;
}
