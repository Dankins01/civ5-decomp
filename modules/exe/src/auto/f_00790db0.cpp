// Lua binding: the number of a volume knob, from its name; -1 when the sound is off.
#include "LuaApi.h"

// src: GUESS (confidence: low)
class Options_00665480
{
public:
    unsigned char m_ucFlags;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c63570]
extern Options_00665480 g_kOptions_00665480;
// src: GUESS (confidence: low)
class Engine_00665d50;
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_00665d50* g_pkEngine_00665d50;
// src: GUESS (confidence: low)
class AudioManager_0086e740
{
public:
    // src: GUESS (confidence: low) [0x0086e740]
    int GetAudioTagIndex(int iKind, const char* szName, int iFlags, bool bAdd);
};
// src: GUESS (confidence: low) [0x0086a120]
void LogError(const char* szFormat, ...);

// "%s could not be called: requires 1 argument but received %i."; the program has this text more than once.
// The program holds this text more than once.
// src: EXE [0x009a556c]
extern const char g_szFunction_009a556c[];
// src: EXE [0x009a5ab4]
extern const char g_szOneArgument_009a5ab4[];

// src: GUESS (confidence: low)
__forceinline int FindKnob_00790db0(const char* szName)
{
    if (!(g_kOptions_00665480.m_ucFlags & 1))
        return -1;
    return ((AudioManager_0086e740*)g_pkEngine_00665d50)->GetAudioTagIndex(2, szName, 0, false);
}

// src: GUESS (confidence: low) [0x00790db0]
int GetVolumeKnobIDFromName_00790db0(lua_State* L)
{
    if (lua_gettop(L) == 1)
    {
        const char* szName = lua_tolstring(L, 1, 0);
        lua_pushinteger(L, FindKnob_00790db0(szName));
        return 1;
    }
    LogError(g_szOneArgument_009a5ab4, g_szFunction_009a556c, lua_gettop(L));
    return 0;
}
