// Registers the "Path" Lua library: hands its name and opener to the shared registration helper.

// src: GUESS (confidence: low)
struct lua_State;

// src: GUESS (confidence: low) [0x007716f0]
int RegisterPathLib_0060f3b0(lua_State* L);

// src: GUESS (confidence: low) [0x0077cb70]
int RegisterLuaLib_0077cb70(lua_State* L, int iArg, const char* pszName, int (*pfnOpen)(lua_State*));

// The exe keeps two copies of the string "Path" and this function uses the second one, so it is
// declared by name (the literal's own name belongs to the copy at 0x009998c0).
// src: GUESS (confidence: low) [0x0099e6c0]
extern const char g_szPathLibName_0099e6c0[];

// src: GUESS (confidence: low) [0x00771830]
int RegisterPathLib_00771830(lua_State* L, int iArg)
{
    return RegisterLuaLib_0077cb70(L, iArg, g_szPathLibName_0099e6c0, RegisterPathLib_0060f3b0);
}
