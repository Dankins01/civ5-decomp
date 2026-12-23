struct lua_State;
extern "C" {
int lua_gettop(lua_State* L);
int lua_toboolean(lua_State* L, int iIndex);
}
// src: GUESS (confidence: low) [0x0086a120]
void LogError_005d6cd0(const char* szFormat, ...);
// src: GUESS (confidence: low) [0x01891500]
extern unsigned int g_uiLayers_005d6cd0;
// src: GUESS (confidence: low) [0x009649f8]
extern const char g_szError_005d6cd0[];
inline void ShowLayer_005d6cd0(unsigned int uiLayer, bool bShow)
{
    if (bShow)
        g_uiLayers_005d6cd0 |= uiLayer;
    else
        g_uiLayers_005d6cd0 &= ~uiLayer;
}
// src: GUESS (confidence: low) [0x005d6cd0]
int Lua_ShowFeatures_005d6cd0(lua_State* L)
{
    if (lua_gettop(L) == 1)
    {
        bool bShow = lua_toboolean(L, 1) != 0;
        ShowLayer_005d6cd0(16, bShow);
        ShowLayer_005d6cd0(8, bShow);
        ShowLayer_005d6cd0(32, bShow);
        return 0;
    }
    LogError_005d6cd0(g_szError_005d6cd0, "StrategicViewShowFeatures", lua_gettop(L));
    return 0;
}
