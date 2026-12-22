struct lua_State;
extern "C" const char* luaL_checklstring(lua_State* L, int iArg, unsigned int* puiLength);
extern "C" int luaL_checkinteger(lua_State* L, int iArg);
// src: GUESS (confidence: low) [0x00779a80]
bool Load_0076ba90(lua_State* L, const char* szName, int iKind);

// src: GUESS (confidence: low) [0x0076ba90]
int LoadFromScript_0076ba90(lua_State* L)
{
    const char* szName = luaL_checklstring(L, 1, 0);
    return Load_0076ba90(L, szName, luaL_checkinteger(L, 2)) ? 1 : 0;
}
