struct lua_State;
extern "C" const char* luaL_checklstring(lua_State* L, int iArg, unsigned int* puiLength);
extern "C" int luaL_checkinteger(lua_State* L, int iArg);

// src: GUESS (confidence: low)
class Mods_00767940 {
public:
    // src: GUESS (confidence: low) [0x00414030]
    void Publish(const char* szMod, int iVersion);
};
// src: GUESS (confidence: low)
struct Game_00767940 {
    unsigned char m_pad[0xc48];  // src: GUESS (confidence: low)
    Mods_00767940 m_kMods;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern Game_00767940* g_pkGame_00767940;

// src: GUESS (confidence: low) [0x00767940]
int Lua_Publish_00767940(lua_State* L)
{
    const char* szMod = luaL_checklstring(L, 1, 0);
    int iVersion = luaL_checkinteger(L, 2);
    g_pkGame_00767940->m_kMods.Publish(szMod, iVersion);
    return 0;
}
