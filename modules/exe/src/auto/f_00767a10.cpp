// Lua function: whether every file of a mod version may be used. Takes the mod's id and its version.
struct lua_State; // src: LIB
extern "C" {
const char* luaL_checklstring(lua_State* L, int iArg, unsigned int* puiLength); // src: LIB
int luaL_checkinteger(lua_State* L, int iArg); // src: LIB
void lua_pushboolean(lua_State* L, int bValue); // src: LIB
}

// src: GUESS (confidence: low)
class ModPathFilter_0040ff20
{
public:
    // src: GUESS (confidence: low) [0x0040ff20]
    bool AreModFilesAllowed(const char* szModID, int iVersion);
};

// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    // src: GUESS (confidence: low)
    char m_pad00[0xbf8];
    // src: GUESS (confidence: low)
    ModPathFilter_0040ff20 m_kMods;
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;

// src: GUESS (confidence: low) [0x00767a10]
int Lua_Func_00767a10(lua_State* L)
{
    const char* szModID = luaL_checklstring(L, 1, 0);
    int iVersion = luaL_checkinteger(L, 2);
    lua_pushboolean(L, g_pEngineOwner_0076c1c0->m_kMods.AreModFilesAllowed(szModID, iVersion));
    return 1;
}
