struct lua_State;
extern "C" int lua_gettop(lua_State* L);
extern "C" const char* lua_tolstring(lua_State* L, int iIndex, unsigned int* puiLength);
// src: GUESS (confidence: low) [0x0086a120]
void LogError_00795710(const char* szFormat, ...);
// src: GUESS (confidence: low) [0x009a66bc]
extern const char g_szTwoArguments_00795710[];
// src: GUESS (confidence: low) [0x00795430]
void DumpPools_00795710(const char* szFile, const char* szPool);

// src: GUESS (confidence: low) [0x00795710]
int Lua_MemTrackerDumpPools_00795710(lua_State* L)
{
    if (lua_gettop(L) == 2)
    {
        const char* szFile = lua_tolstring(L, 1, 0);
        const char* szPool = lua_tolstring(L, 2, 0);
        DumpPools_00795710(szFile, szPool);
        return 0;
    }
    LogError_00795710(g_szTwoArguments_00795710, "MemTrackerDumpPools", lua_gettop(L));
    return 0;
}
