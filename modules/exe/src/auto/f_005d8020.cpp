struct lua_State;
extern "C" {
int lua_gettop(lua_State* L); 
void lua_pushboolean(lua_State* L, int bValue); 
}
// src: GUESS (confidence: low) [0x0086a120]
void LogError_005d8020(const char* szFormat, ...);
// src: GUESS (confidence: low) [0x009648ec]
extern const char g_szError_005d8020[];
// src: GUESS (confidence: low)
struct View_005d8020 {
    int m_ai00[0x1d6];  // src: GUESS (confidence: low)
    int m_iState;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Global_005d8020 {
    int m_ai00[48];  // src: GUESS (confidence: low)
    View_005d8020* m_pkView;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern Global_005d8020* g_pkGlobal_005d8020;
// src: GUESS (confidence: low)
class Overlay_005d8020 {
public:
    // src: GUESS (confidence: low) [0x005d7110]
    bool IsMouseOverResource();
};
// src: GUESS (confidence: low) [0x01890328]
extern Overlay_005d8020 g_kOverlay_005d8020;
inline bool IsMouseOverResource_005d8020()
{
    View_005d8020* pkView = g_pkGlobal_005d8020->m_pkView;
    if (pkView && pkView->m_iState == 2)
        return g_kOverlay_005d8020.IsMouseOverResource();
    return false;
}
// src: GUESS (confidence: low) [0x005d8020]
int Lua_MouseOver_005d8020(lua_State* L)
{
    if (lua_gettop(L) == 0)
    {
        lua_pushboolean(L, IsMouseOverResource_005d8020());
        return 1;
    }
    LogError_005d8020(g_szError_005d8020, "MouseOverStrategicViewResource", lua_gettop(L));
    return 0;
}
