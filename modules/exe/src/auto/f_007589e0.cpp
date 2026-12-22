// Lua helpers that run every function listed in the tables of the closure's first upvalue,
// each in a new thread that shares the function's environment, with this call's arguments, and
// combine the results: a float sum, an integer sum, an "all true" and an "any true". When there
// is no function to run, the result is nil.
// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE

// src: LIB
struct lua_State;
// src: LIB
enum { LUA_TTABLE = 5 };
// src: LIB
enum { LUA_ENVIRONINDEX = -10001, LUA_GLOBALSINDEX = -10002 };
// src: LIB
#define lua_upvalueindex(i) (LUA_GLOBALSINDEX - (i))
extern "C" {
int __cdecl lua_gettop(lua_State* L);  // src: LIB
void __cdecl lua_settop(lua_State* L, int idx);  // src: LIB
void __cdecl lua_pushvalue(lua_State* L, int idx);  // src: LIB
int __cdecl lua_type(lua_State* L, int idx);  // src: LIB
unsigned int __cdecl lua_objlen(lua_State* L, int idx);  // src: LIB
void __cdecl lua_pushnil(lua_State* L);  // src: LIB
int __cdecl lua_next(lua_State* L, int idx);  // src: LIB
lua_State* __cdecl lua_newthread(lua_State* L);  // src: LIB
void __cdecl lua_rawgeti(lua_State* L, int idx, int n);  // src: LIB
void __cdecl lua_getfenv(lua_State* L, int idx);  // src: LIB
int __cdecl lua_setfenv(lua_State* L, int idx);  // src: LIB
void __cdecl lua_xmove(lua_State* from, lua_State* to, int n);  // src: LIB
double __cdecl lua_tonumber(lua_State* L, int idx);  // src: LIB
int __cdecl lua_tointeger(lua_State* L, int idx);  // src: LIB
int __cdecl lua_toboolean(lua_State* L, int idx);  // src: LIB
void __cdecl lua_pushnumber(lua_State* L, double n);  // src: LIB
void __cdecl lua_pushinteger(lua_State* L, int n);  // src: LIB
void __cdecl lua_pushboolean(lua_State* L, int b);  // src: LIB
}

namespace FLua {
namespace Details {
// Calls the function under the arguments with a traceback handler; true when it succeeded.
// src: SDK (FLua)
bool __cdecl CallWithErrorHandling(lua_State* L, unsigned int nArgs, unsigned int nResults);
}  // namespace Details
}  // namespace FLua

// src: GUESS (confidence: medium) [0x007589e0]
int l_Accumulate(lua_State* L)
{
    int nArgs = lua_gettop(L);
    bool bRan = false;
    float fSum = 0.0f;
    lua_pushnil(L);
    while (lua_next(L, lua_upvalueindex(1)))
    {
        if (lua_type(L, -1) == LUA_TTABLE)
        {
            unsigned int nCount = lua_objlen(L, -1);
            for (unsigned int i = 1; i <= nCount; ++i)
            {
                bRan = true;
                lua_State* pThread = lua_newthread(L);
                lua_rawgeti(L, -2, i);
                lua_getfenv(L, -1);
                lua_setfenv(L, -3);
                for (int iArg = 1; iArg <= nArgs; ++iArg)
                    lua_pushvalue(L, iArg);
                lua_xmove(L, pThread, nArgs + 1);
                if (FLua::Details::CallWithErrorHandling(pThread, nArgs, 1))
                    fSum += lua_tonumber(pThread, -1);
                lua_settop(L, -2);
            }
        }
        lua_settop(L, -2);
    }
    if (bRan)
        lua_pushnumber(L, fSum);
    else
        lua_pushnil(L);
    return 1;
}

// src: GUESS (confidence: medium) [0x00758b50]
int l_AccumulateINT(lua_State* L)
{
    int nArgs = lua_gettop(L);
    bool bRan = false;
    int iSum = 0;
    lua_pushnil(L);
    while (lua_next(L, lua_upvalueindex(1)))
    {
        if (lua_type(L, -1) == LUA_TTABLE)
        {
            unsigned int nCount = lua_objlen(L, -1);
            for (unsigned int i = 1; i <= nCount; ++i)
            {
                bRan = true;
                lua_State* pThread = lua_newthread(L);
                lua_rawgeti(L, -2, i);
                lua_getfenv(L, -1);
                lua_setfenv(L, -3);
                for (int iArg = 1; iArg <= nArgs; ++iArg)
                    lua_pushvalue(L, iArg);
                lua_xmove(L, pThread, nArgs + 1);
                if (FLua::Details::CallWithErrorHandling(pThread, nArgs, 1))
                    iSum += lua_tointeger(pThread, -1);
                lua_settop(L, -2);
            }
        }
        lua_settop(L, -2);
    }
    if (bRan)
        lua_pushinteger(L, iSum);
    else
        lua_pushnil(L);
    return 1;
}

// src: GUESS (confidence: medium) [0x00758cb0]
int l_TestAll(lua_State* L)
{
    int nArgs = lua_gettop(L);
    bool bRan = false;
    bool bAll = true;
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_gettop(L);
    lua_pushvalue(L, LUA_ENVIRONINDEX);
    lua_gettop(L);
    lua_pushnil(L);
    while (lua_next(L, lua_upvalueindex(1)))
    {
        if (lua_type(L, -1) == LUA_TTABLE)
        {
            unsigned int nCount = lua_objlen(L, -1);
            for (unsigned int i = 1; i <= nCount; ++i)
            {
                bRan = true;
                lua_State* pThread = lua_newthread(L);
                lua_rawgeti(L, -2, i);
                lua_getfenv(L, -1);
                lua_setfenv(L, -3);
                for (int iArg = 1; iArg <= nArgs; ++iArg)
                    lua_pushvalue(L, iArg);
                lua_xmove(L, pThread, nArgs + 1);
                if (FLua::Details::CallWithErrorHandling(pThread, nArgs, 1))
                    bAll &= lua_toboolean(pThread, -1) != 0;
                lua_settop(L, -2);
            }
        }
        lua_settop(L, -2);
    }
    if (bRan)
        lua_pushboolean(L, bAll);
    else
        lua_pushnil(L);
    return 1;
}

// src: GUESS (confidence: medium) [0x00758e40]
int l_TestAny(lua_State* L)
{
    int nArgs = lua_gettop(L);
    bool bRan = false;
    bool bAny = false;
    lua_pushnil(L);
    while (lua_next(L, lua_upvalueindex(1)))
    {
        if (lua_type(L, -1) == LUA_TTABLE)
        {
            unsigned int nCount = lua_objlen(L, -1);
            for (unsigned int i = 1; i <= nCount; ++i)
            {
                bRan = true;
                lua_State* pThread = lua_newthread(L);
                lua_rawgeti(L, -2, i);
                lua_getfenv(L, -1);
                lua_setfenv(L, -3);
                for (int iArg = 1; iArg <= nArgs; ++iArg)
                    lua_pushvalue(L, iArg);
                lua_xmove(L, pThread, nArgs + 1);
                if (FLua::Details::CallWithErrorHandling(pThread, nArgs, 1))
                    bAny |= lua_toboolean(pThread, -1) != 0;
                lua_settop(L, -2);
            }
        }
        lua_settop(L, -2);
    }
    if (bRan)
        lua_pushboolean(L, bAny);
    else
        lua_pushnil(L);
    return 1;
}
