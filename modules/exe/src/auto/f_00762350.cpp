// Registers the "UI" Lua library: hands its name and opener to the shared registration helper.

// src: GUESS (confidence: low)
struct lua_State;

// src: GUESS (confidence: low) [0x00762330]
int CreateLuaLib_00762330(lua_State* L);

// src: GUESS (confidence: low) [0x0077cb70]
int RegisterLuaLib_0077cb70(lua_State* L, int iArg, const char* pszName, int (*pfnOpen)(lua_State*));

// src: GUESS (confidence: low) [0x00762350]
int RegisterUILib_00762350(lua_State* L, int iArg)
{
    return RegisterLuaLib_0077cb70(L, iArg, "UI", CreateLuaLib_00762330);
}
