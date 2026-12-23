// Registers the three game-data Lua libraries: DB, GameInfo and GameDefines.
struct lua_State;

// src: GUESS (confidence: low) [0x0077cb70]
int RegisterLuaLib_0077cb70(lua_State* L, int iArg, const char* pszName, int (*pfnOpen)(lua_State*));

// src: GUESS (confidence: low) [0x006e40e0]
int Lua_RegisterDatabase_006b8d60(lua_State* L);
// src: GUESS (confidence: low) [0x006e3b60]
int Lua_RegisterGameInfo_006e3b60(lua_State* L);
// src: GUESS (confidence: low) [0x006e3e80]
int Lua_RegisterGameDefines_006e3e80(lua_State* L);

// The names as this file holds them; the game keeps a copy of each string per file.
// src: EXE [0x00986e44]
extern const char g_szGameInfo_00986e44[];
// src: EXE [0x00986e50]
extern const char g_szGameDefines_00986e50[];

// src: GUESS (confidence: low) [0x006e41d0]
void RegisterDatabaseLibs_006e41d0(lua_State* L, int iArg)
{
    RegisterLuaLib_0077cb70(L, iArg, "DB", Lua_RegisterDatabase_006b8d60);
    RegisterLuaLib_0077cb70(L, iArg, g_szGameInfo_00986e44, Lua_RegisterGameInfo_006e3b60);
    RegisterLuaLib_0077cb70(L, iArg, g_szGameDefines_00986e50, Lua_RegisterGameDefines_006e3e80);
}
