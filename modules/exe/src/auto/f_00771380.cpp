// Registers the "OptionsManager" Lua library: hands its name and opener to the shared registration helper.

// src: GUESS (confidence: low)
struct lua_State;

// src: GUESS (confidence: low) [0x0076fef0]
int RegisterLuaFuncs_0076fef0(lua_State* L);

// src: GUESS (confidence: low) [0x0077cb70]
int RegisterLuaLib_0077cb70(lua_State* L, int iArg, const char* pszName, int (*pfnOpen)(lua_State*));

// src: GUESS (confidence: low) [0x00771380]
int RegisterOptionsManagerLib_00771380(lua_State* L, int iArg)
{
    return RegisterLuaLib_0077cb70(L, iArg, "OptionsManager", RegisterLuaFuncs_0076fef0);
}
