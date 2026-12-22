struct lua_State;
extern "C" int lua_reg7787F0(lua_State* L, const char* szBuffer, unsigned int uiSize);
extern "C" void lua_settop(lua_State* L, int iIndex);
// src: GUESS (confidence: low)
class Lock_0086ac00 {
public:
    // src: GUESS (confidence: low) [0x0045e110]
    void Enter();
    // src: GUESS (confidence: low) [0x0045e120]
    void Leave();
};
// src: GUESS (confidence: low) [0x05efc994]
extern Lock_0086ac00 g_kLock_0086ac00;
// src: GUESS (confidence: low) [0x0086a620]
void LogLuaError_0086ac00(lua_State* L, int iError);

// src: GUESS (confidence: low) [0x0086ac00]
bool Load_0086ac00(lua_State* L, const char* szBuffer, unsigned int uiSize)
{
    bool bResult = false;
    g_kLock_0086ac00.Enter();
    int iError = lua_reg7787F0(L, szBuffer, uiSize);
    if (iError)
    {
        LogLuaError_0086ac00(L, iError);
        lua_settop(L, -2);
    }
    else
        bResult = true;
    g_kLock_0086ac00.Leave();
    return bResult;
}
