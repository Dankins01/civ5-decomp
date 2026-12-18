// Registers the "Steam" Lua library: hands its name and opener to the shared registration helper.

// src: GUESS (confidence: low)
struct lua_State;

// src: GUESS (confidence: low) [0x00779780]
int LuaOpenSteam_00779780(lua_State* L);

// src: GUESS (confidence: low) [0x0077cb70]
int RegisterLuaLib_0077cb70(lua_State* L, int iArg, const char* pszName, int (*pfnOpen)(lua_State*));

// src: GUESS (confidence: low) [0x00779900]
int RegisterSteamLib_00779900(lua_State* L, int iArg)
{
    return RegisterLuaLib_0077cb70(L, iArg, "Steam", LuaOpenSteam_00779780);
}
