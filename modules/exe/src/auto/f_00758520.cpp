// Lua bindings of setEndTurnTimerLength and getEndTurnTimerLength, which go through the
// pre-game settings object.
// c5d-cflags: -/EHsc -/arch:SSE2 +/arch:SSE
#include "LuaApi.h"
#include "GameHandle_0042c640.h"

// src: GUESS (confidence: medium) [0x0086a120]
void __cdecl LogError(const char* format, ...);

// These functions' copies of the argument-count messages.
extern const char kRequires1Arg_009971c0[];  // src: GUESS (confidence: medium) [0x009971c0]
extern const char kTakesNoArgs_00997210[];  // src: GUESS (confidence: medium) [0x00997210]

// src: GUESS (confidence: medium) [0x00758520]
int __cdecl LuaSetEndTurnTimerLength_00758520(lua_State* L) {
    if (lua_gettop(L) == 1) {
        float fLength = (float)lua_tonumber(L, 1);
        CreateHandle_004455d0()->SetEndTurnTimerLength(fLength);
        return 0;
    }
    LogError(kRequires1Arg_009971c0, "setEndTurnTimerLength", lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x00758600]
int __cdecl LuaGetEndTurnTimerLength_00758600(lua_State* L) {
    if (lua_gettop(L) == 0) {
        float fLength = CreateHandle_004455d0()->GetEndTurnTimerLength();
        lua_pushnumber(L, fLength);
        return 1;
    }
    LogError(kTakesNoArgs_00997210, "getEndTurnTimerLength", lua_gettop(L));
    return 0;
}
