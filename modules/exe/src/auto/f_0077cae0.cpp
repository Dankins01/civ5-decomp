// Lua function: takes the record in its first argument (a thread, a global name and a loader),
// finds the thread's key, gets the named global (calling the loader and storing its result as
// that global when it is nil), wraps it as a read-only table and stores it under the same name
// in the table just below it on the stack.

// src: LIB
struct lua_State;
// src: LIB
typedef int (*lua_CFunction)(lua_State* L);

extern "C"
{
    // src: LIB [0x00889588]
    void* lua_touserdata(lua_State* L, int idx);
    // src: LIB [0x00889582]
    void lua_getfield(lua_State* L, int idx, const char* k);
    // src: LIB [0x0088957c]
    int lua_type(lua_State* L, int idx);
    // src: LIB [0x00889576]
    void lua_settop(lua_State* L, int idx);
    // src: LIB [0x0088956a]
    void lua_pushcclosure(lua_State* L, lua_CFunction fn, int n);
    // src: LIB [0x00889648]
    void lua_call(lua_State* L, int nargs, int nresults);
    // src: LIB [0x00889570]
    void lua_pushvalue(lua_State* L, int idx);
    // src: LIB [0x00889528]
    void lua_setfield(lua_State* L, int idx, const char* k);
}

// src: GUESS (confidence: low) [0x0077c9d0]
void FindThreadKey_0077c9d0(lua_State* L, lua_State* pThread);
// src: GUESS (confidence: low) [0x0077ca60]
void WrapReadOnlyTable_0049b410(lua_State* L);

// The record passed as the function's first argument.
// src: GUESS (confidence: low)
struct GlobalLoader_0077cae0
{
    // src: GUESS (confidence: low)
    lua_State* m_pThread;
    // src: GUESS (confidence: low)
    const char* m_pszName;
    // src: GUESS (confidence: low)
    lua_CFunction m_pfnLoad;
};

// src: GUESS (confidence: low) [0x0077cae0]
int LoadGlobal_0077cae0(lua_State* L)
{
    GlobalLoader_0077cae0* pLoader = (GlobalLoader_0077cae0*)lua_touserdata(L, 1);
    FindThreadKey_0077c9d0(L, pLoader->m_pThread);
    lua_getfield(L, -10002, pLoader->m_pszName);   // LUA_GLOBALSINDEX
    if (lua_type(L, -1) == 0)                       // LUA_TNIL
    {
        lua_settop(L, -2);
        lua_pushcclosure(L, pLoader->m_pfnLoad, 0);
        lua_call(L, 0, 1);
        lua_pushvalue(L, -1);
        lua_setfield(L, -10002, pLoader->m_pszName);
    }
    WrapReadOnlyTable_0049b410(L);
    lua_setfield(L, -2, pLoader->m_pszName);
    return 0;
}
