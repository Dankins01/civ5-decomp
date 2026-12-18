// Registers the "Matchmaking" Lua library: hands its name and opener to the shared registration helper.

// src: GUESS (confidence: low)
struct lua_State;

// src: GUESS (confidence: low) [0x00765690]
int RegisterMatchmakingLib_004381f0(lua_State* L);

// src: GUESS (confidence: low) [0x0077cb70]
int RegisterLuaLib_0077cb70(lua_State* L, int iArg, const char* pszName, int (*pfnOpen)(lua_State*));

// src: GUESS (confidence: low) [0x007659c0]
int RegisterMatchmakingLib_007659c0(lua_State* L, int iArg)
{
    return RegisterLuaLib_0077cb70(L, iArg, "Matchmaking", RegisterMatchmakingLib_004381f0);
}
