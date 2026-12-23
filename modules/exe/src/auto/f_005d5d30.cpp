struct lua_State;
extern "C" int lua_gettop(lua_State* L);
// src: GUESS (confidence: low) [0x0086a120]
void LogError_005d5d30(const char* szFormat, ...);
// src: GUESS (confidence: low) [0x00964a6c]
extern const char g_szNoArguments_005d5d30[];
// src: GUESS (confidence: low)
class Mode_005d5d30 {
public:
    // src: GUESS (confidence: low) [0x004bfe40]
    int Get();
    // src: GUESS (confidence: low) [0x004cf9f0]
    void Set(int iMode);
};
// src: GUESS (confidence: low)
struct Global_005d5d30 {
    int m_ai0[48];  // src: GUESS (confidence: low)
    Mode_005d5d30* m_pkMode;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern Global_005d5d30* g_pkGlobal_005d5d30;

// src: GUESS (confidence: low) [0x005d5d30]
int Lua_ToggleStrategicView_005d5d30(lua_State* L)
{
    if (lua_gettop(L) == 0)
    {
        Mode_005d5d30* pkMode = g_pkGlobal_005d5d30->m_pkMode;
        if (pkMode)
            pkMode->Set(pkMode->Get() == 2 ? 1 : 2);
        return 0;
    }
    LogError_005d5d30(g_szNoArguments_005d5d30, "ToggleStrategicView", lua_gettop(L));
    return 0;
}
