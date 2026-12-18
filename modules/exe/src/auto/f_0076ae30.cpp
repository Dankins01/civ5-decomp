// Registers the "Modding" Lua library: hands its name and opener to the shared registration helper.

// src: GUESS (confidence: low)
struct lua_State;

// src: GUESS (confidence: low) [0x0076a770]
int Lua_Register_0076a770(lua_State* L);

// src: GUESS (confidence: low) [0x0077cb70]
int RegisterLuaLib_0077cb70(lua_State* L, int iArg, const char* pszName, int (*pfnOpen)(lua_State*));

// src: GUESS (confidence: low) [0x0076ae30]
int RegisterModdingLib_0076ae30(lua_State* L, int iArg)
{
    return RegisterLuaLib_0077cb70(L, iArg, "Modding", Lua_Register_0076a770);
}
