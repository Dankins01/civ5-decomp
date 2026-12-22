struct lua_State;
extern "C" int lua_gettop(lua_State* L);
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(__int64* piCounter);
// src: GUESS (confidence: low) [0x0086a120]
void LogError_00792630(const char* szFormat, ...);
// src: GUESS (confidence: low) [0x009a5d18]
extern const char g_szNoArguments_00792630[];
// src: GUESS (confidence: low)
class Log_00792630 {
public:
    void Begin()
    {
        if (Open())
        {
            QueryPerformanceCounter(&m_iStart);
            m_fTime = 0.0f;
            m_uiFlags |= 2;
        }
    }
private:
    // src: GUESS (confidence: low) [0x007919a0]
    bool Open();
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
    int m_ai4[3];  // src: GUESS (confidence: low)
    __int64 m_iStart;  // src: GUESS (confidence: low)
    float m_fTime;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c63570]
extern Log_00792630 g_kLog_00792630;

// src: GUESS (confidence: low) [0x00792630]
int Lua_BeginAudioLogging_00792630(lua_State* L)
{
    if (lua_gettop(L) == 0)
    {
        g_kLog_00792630.Begin();
        return 0;
    }
    LogError_00792630(g_szNoArguments_00792630, "BeginAudioLogging", lua_gettop(L));
    return 0;
}
