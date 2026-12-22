struct lua_State;
extern "C" int lua_checkstack(lua_State* L, int iSize);
extern "C" void lua_pushvalue(lua_State* L, int iIndex);
extern "C" void lua_pushcclosure(lua_State* L, int (*pfnFunction)(lua_State* L), int iUpvalues);
extern "C" void lua_settable(lua_State* L, int iTable);
extern "C" void lua_settop(lua_State* L, int iTop);
typedef int (*Function_0086a5e0)(lua_State* L);
// src: GUESS (confidence: low) [0x0086a500]
void PushTable_0086a5e0(lua_State* L);

// src: GUESS (confidence: low) [0x0086a5e0]
void SetFunction_0086a5e0(lua_State* L, Function_0086a5e0 pfnFunction)
{
    PushTable_0086a5e0(L);
    lua_checkstack(L, 2);
    lua_pushvalue(L, -2);
    lua_pushcclosure(L, pfnFunction, 0);
    lua_settable(L, -3);
    lua_settop(L, -2);
}
