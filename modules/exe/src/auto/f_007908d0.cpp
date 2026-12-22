// c5d-cflags: -/GL
// Lua binding of SaveAudioOptions: hands the audio options to the audio system, if it is running.

// src: LIB
struct lua_State;
// src: LIB
extern "C" int lua_gettop(lua_State* L);

// src: GUESS (confidence: low) [0x0086a120]
void LogError(const char* szFormat, ...);
// src: GUESS (confidence: low) [0x009a5d18]
extern const char g_szFormat_009a5d18[];

// src: GUESS (confidence: low)
struct AudioOptions_00b4f550
{
    int m_00;
};
// src: GUESS (confidence: low) [0x00b4f550]
extern AudioOptions_00b4f550 g_kAudioOptions_00b4f550;
// src: GUESS (confidence: low) [0x02c63570]
extern unsigned int g_uiAudioFlags_02c63570;

// src: GUESS (confidence: low)
class Class_0091c800
{
public:
    // src: GUESS (confidence: low) [0x0084a020]
    void SaveOptions(AudioOptions_00b4f550* pkOptions);
};
// src: GUESS (confidence: low) [0x05df4758]
extern Class_0091c800* g_pInstance_05df4758;

// src: GUESS (confidence: low) [0x007908d0]
int lSaveAudioOptions_007908d0(lua_State* L)
{
    if (lua_gettop(L) == 0)
    {
        if ((g_uiAudioFlags_02c63570 & 1) && g_pInstance_05df4758)
            g_pInstance_05df4758->SaveOptions(&g_kAudioOptions_00b4f550);
        return 0;
    }
    LogError(g_szFormat_009a5d18, "SaveAudioOptions", lua_gettop(L));
    return 0;
}
