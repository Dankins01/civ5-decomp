struct lua_State;
extern "C" const char* luaL_checklstring(lua_State* L, int iIndex, unsigned int* puiLength);
extern "C" int luaL_checkinteger(lua_State* L, int iIndex);
extern "C" void lua_pushboolean(lua_State* L, int bValue);

// src: GUESS (confidence: low)
class Mods_007667f0 {
public:
    // src: GUESS (confidence: low) [0x00408280]
    bool DeleteDatabase(const char* szId, int iVersion);
};
// src: GUESS (confidence: low)
struct Global_007667f0 {
    int m_ai0[687];  // src: GUESS (confidence: low)
    Mods_007667f0 m_kMods;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern Global_007667f0* g_pkGlobal_007667f0;

// src: GUESS (confidence: low) [0x007667f0]
int Lua_DeleteDatabase_007667f0(lua_State* L)
{
    const char* szId = luaL_checklstring(L, 1, 0);
    int iVersion = luaL_checkinteger(L, 2);
    Mods_007667f0& kMods = g_pkGlobal_007667f0->m_kMods;
    lua_pushboolean(L, kMods.DeleteDatabase(szId, iVersion));
    return 1;
}
