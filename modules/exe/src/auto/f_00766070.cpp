// Registers the "MemTracker" Lua library: hands its name and opener to the shared registration helper.

// src: GUESS (confidence: low)
struct lua_State;

// src: GUESS (confidence: low) [0x00765fb0]
int RegisterMemoryTrackerLib_0058b040(lua_State* L);

// src: GUESS (confidence: low) [0x0077cb70]
int RegisterLuaLib_0077cb70(lua_State* L, int iArg, const char* pszName, int (*pfnOpen)(lua_State*));

// src: GUESS (confidence: low) [0x00766070]
int RegisterMemTrackerLib_00766070(lua_State* L, int iArg)
{
    return RegisterLuaLib_0077cb70(L, iArg, "MemTracker", RegisterMemoryTrackerLib_0058b040);
}
