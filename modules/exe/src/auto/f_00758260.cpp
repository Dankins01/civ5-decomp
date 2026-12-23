struct lua_State;
extern "C" void* lua_touserdata(lua_State* L, int iIndex);
extern "C" void luaL_checktype(lua_State* L, int iIndex, int iType);
extern "C" void lua_createtable(lua_State* L, int iArray, int iRecords);
extern "C" void lua_pushvalue(lua_State* L, int iIndex);
extern "C" int lua_setmetatable(lua_State* L, int iIndex);
extern "C" void lua_setfield(lua_State* L, int iIndex, const char* szField);
// src: GUESS (confidence: low) [0x0077c9d0]
void FindThread_00758260(lua_State* L, lua_State* pkThread);
// src: GUESS (confidence: low) [0x00758170]
void PushEvents_00758260(lua_State* L, int iContext);
// src: GUESS (confidence: low) [0x0098709c]
extern const char g_szEvents_00758260[];
// src: GUESS (confidence: low)
struct Arguments_00758260 {
    lua_State* m_pkThread;  // src: GUESS (confidence: low)
    int m_iContext;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00758260]
int Lua_RegisterEvents_00758260(lua_State* L)
{
    const Arguments_00758260* pkArguments = (const Arguments_00758260*)lua_touserdata(L, 1);
    lua_State* pkThread = pkArguments->m_pkThread;
    PushEvents_00758260(L, pkArguments->m_iContext);
    luaL_checktype(L, -1, 5);
    FindThread_00758260(L, pkThread);
    lua_createtable(L, 0, 0);
    lua_pushvalue(L, -4);
    lua_setmetatable(L, -2);
    lua_setfield(L, -2, g_szEvents_00758260);
    return 0;
}
