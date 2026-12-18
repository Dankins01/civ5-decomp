// Registers the "Locale" Lua library: hands its name and opener to the shared registration helper.

// src: GUESS (confidence: low)
struct lua_State;

// src: GUESS (confidence: low) [0x00763ec0]
int RegisterLocaleLib_00731960(lua_State* L);

// src: GUESS (confidence: low) [0x0077cb70]
int RegisterLuaLib_0077cb70(lua_State* L, int iArg, const char* pszName, int (*pfnOpen)(lua_State*));

// src: GUESS (confidence: low) [0x00764240]
int RegisterLocaleLib_00764240(lua_State* L, int iArg)
{
    return RegisterLuaLib_0077cb70(L, iArg, "Locale", RegisterLocaleLib_00731960);
}
