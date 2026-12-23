// c5d-cflags: -/EHsc
struct lua_State;
extern "C" {
int luaL_ref(lua_State* L, int iTable);
__declspec(dllimport) void __cdecl _wassert(const wchar_t* szMessage, const wchar_t* szFile, unsigned int uiLine);
}
// src: GUESS (confidence: low) [0x00869d00]
void GetTable_0086ad70(lua_State* L, int iIndex, const char* szName);
// src: GUESS (confidence: low) [0x009cdc00]
extern const wchar_t g_szFileA_0086ad70[];
// src: GUESS (confidence: low) [0x009cdc30]
extern const wchar_t g_szStateA_0086ad70[];
// src: GUESS (confidence: low) [0x009cdc4c]
extern const wchar_t g_szFileB_0086ad70[];
// src: GUESS (confidence: low) [0x009cdc7c]
extern const wchar_t g_szNameB_0086ad70[];
// src: GUESS (confidence: low)
class LuaRef_0086ad70 {
public:
    // src: GUESS (confidence: low) [0x0086ad70]
    LuaRef_0086ad70(lua_State* L, const char* szName);
private:
    lua_State* m_pkState;  // src: GUESS (confidence: low)
    int m_iRef;  // src: GUESS (confidence: low)
};
LuaRef_0086ad70::LuaRef_0086ad70(lua_State* L, const char* szName) : m_pkState(L), m_iRef(-2)
{
    if (!L)
        _wassert(g_szStateA_0086ad70, g_szFileA_0086ad70, 66);
    if (!szName)
        _wassert(g_szNameB_0086ad70, g_szFileB_0086ad70, 67);
    GetTable_0086ad70(m_pkState, -10002, szName);
    m_iRef = luaL_ref(m_pkState, -10000);
}
