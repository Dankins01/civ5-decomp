// c5d-cflags: -/arch:SSE2 +/arch:SSE
#include "MessageHandlers.h"

// Lua function SetVolumeKnobValue: sends the knob's number and its value to one handler slot of the
// current context.
struct lua_State; // src: LIB
extern "C" {
int lua_gettop(lua_State* L); // src: LIB
int lua_tointeger(lua_State* L, int idx); // src: LIB
double lua_tonumber(lua_State* L, int idx); // src: LIB
}

// src: GUESS (confidence: low) [0x0086a120]
void LogError(const char* szFormat, ...);

// src: GUESS (confidence: low)
struct VolumeKnobMessage_00791500
{
    // src: GUESS (confidence: low)
    float m_fValue;
    // src: GUESS (confidence: low)
    int m_iKnob;
};

int LuaSetVolumeKnobValue_00791500(lua_State* L) // src: EXE [0x00791500]
{
    if (lua_gettop(L) == 2)
    {
        int iKnob = lua_tointeger(L, 1);
        float fValue = (float)lua_tonumber(L, 2);
        VolumeKnobMessage_00791500 kMessage;
        kMessage.m_iKnob = iKnob;
        kMessage.m_fValue = fValue;
        MessageHandler* pHandler = &g_kMessageHandlers_01893980.m_akTables[g_kMessageHandlers_01893980.m_iCurrent].m_akHandlers[17];
        pHandler->m_pfnHandle(&kMessage, pHandler->m_pContext);
        return 0;
    }
    LogError("%s could not be called: requires 2 arguments but received %i.", "SetVolumeKnobValue", lua_gettop(L));
    return 0;
}
