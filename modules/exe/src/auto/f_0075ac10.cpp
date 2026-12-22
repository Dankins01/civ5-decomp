struct lua_State;
extern "C" int lua_type(lua_State* L, int iIndex);
extern "C" const char* luaL_checklstring(lua_State* L, int iIndex, unsigned int* puiLength);
extern "C" int luaL_checkinteger(lua_State* L, int iIndex);
extern "C" void lua_pushinteger(lua_State* L, int iValue);
// src: GUESS (confidence: low)
class Names_0075ac10 {
public:
    // src: GUESS (confidence: low) [0x00669280]
    int Find(const char* szName);
};
// src: GUESS (confidence: low)
struct Global_0075ac10 {
    int m_ai0[52];  // src: GUESS (confidence: low)
    Names_0075ac10* m_pkNames;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern Global_0075ac10* g_pkGlobal_0075ac10;

// src: GUESS (confidence: low) [0x0075ac10]
int Lua_GetId_0075ac10(lua_State* L)
{
    if (lua_type(L, 1) == 4)
    {
        const char* szName = luaL_checklstring(L, 1, 0);
        Names_0075ac10* pkNames = g_pkGlobal_0075ac10->m_pkNames;
        lua_pushinteger(L, pkNames->Find(szName));
        return 1;
    }
    lua_pushinteger(L, luaL_checkinteger(L, 1));
    return 1;
}
