// Lua binding of ProcessStrategicViewMouseClick: passes the mouse state to the strategic view and returns whether it
// used the click.

// src: LIB
struct lua_State;
// src: LIB
extern "C" int lua_gettop(lua_State* L);
// src: LIB
extern "C" void lua_pushboolean(lua_State* L, int b);

// src: GUESS (confidence: low) [0x0086a120]
void LogError(const char* szFormat, ...);
// src: GUESS (confidence: low) [0x009648ec]
extern const char g_szFormat_009648ec[];

// src: GUESS (confidence: low)
struct MouseState_005d9f50;
// src: GUESS (confidence: low)
struct GlobalState_0055bbf0
{
    char m_pad000[0x654];
    int m_iMouse;  // +0x654, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c5941c]
extern GlobalState_0055bbf0* g_pState_0055bbf0;

// src: GUESS (confidence: low)
class StrategicView_005d9f50
{
public:
    // src: GUESS (confidence: low) [0x005d9430]
    bool ProcessMouseClick(const int* piMouse);
};
// src: GUESS (confidence: low) [0x01890328]
extern StrategicView_005d9f50 g_kStrategicView_01890328;

// src: GUESS (confidence: low) [0x005d9f50]
int lProcessStrategicViewMouseClick_005d9f50(lua_State* L)
{
    if (lua_gettop(L) == 0)
    {
        lua_pushboolean(L, g_kStrategicView_01890328.ProcessMouseClick(&g_pState_0055bbf0->m_iMouse));
        return 1;
    }
    LogError(g_szFormat_009648ec, "ProcessStrategicViewMouseClick", lua_gettop(L));
    return 0;
}
