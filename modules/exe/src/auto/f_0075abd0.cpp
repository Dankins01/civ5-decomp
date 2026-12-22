struct lua_State;
extern "C" int lua_toboolean_opt(lua_State* L, int iArg, int iDefault);
extern "C" void lua_pushboolean(lua_State* L, int iValue);

// src: GUESS (confidence: low)
class Items_0075abd0 {
public:
    // src: GUESS (confidence: low) [0x0066a810]
    bool Has(unsigned int uiItem) const;
};
// src: GUESS (confidence: low)
struct Game_0075abd0 {
    int m_ai0[52];  // src: GUESS (confidence: low)
    Items_0075abd0* m_pkItems;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern Game_0075abd0* g_pkGame_0075abd0;

// src: GUESS (confidence: low) [0x0075abd0]
int Lua_Has_0075abd0(lua_State* L)
{
    int iItem = lua_toboolean_opt(L, 1, -1);
    const Items_0075abd0* pkItems = g_pkGame_0075abd0->m_pkItems;
    bool bHas = pkItems->Has(iItem);
    lua_pushboolean(L, bHas);
    return 1;
}
