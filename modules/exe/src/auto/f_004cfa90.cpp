struct lua_State;
extern "C" int lua_gettop(lua_State* L);
extern "C" int lua_tointeger_0088954c(lua_State* L, int iIndex);
// src: GUESS (confidence: low) [0x0086a120]
void LogError_004cfa90(const char* szFormat, ...);
// src: GUESS (confidence: low) [0x0094e440]
extern const char g_szOneArgument_004cfa90[];
// src: GUESS (confidence: low)
class Mode_004cfa90 {
public:
    // src: GUESS (confidence: low) [0x004cf9f0]
    void Set(int iMode);
};
// src: GUESS (confidence: low)
struct Global_004cfa90 {
    int m_ai0[48];  // src: GUESS (confidence: low)
    Mode_004cfa90* m_pkMode;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern Global_004cfa90* g_pkGlobal_004cfa90;

// src: GUESS (confidence: low) [0x004cfa90]
int Lua_SetGameViewRenderType_004cfa90(lua_State* L)
{
    if (lua_gettop(L) == 1)
    {
        int iMode = lua_tointeger_0088954c(L, 1);
        Mode_004cfa90* pkMode = g_pkGlobal_004cfa90->m_pkMode;
        if (pkMode)
            pkMode->Set(iMode);
        return 0;
    }
    LogError_004cfa90(g_szOneArgument_004cfa90, "SetGameViewRenderType", lua_gettop(L));
    return 0;
}
