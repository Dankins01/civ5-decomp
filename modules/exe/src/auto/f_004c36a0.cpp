// Lua bindings of the Water_ debug settings: auto reload, amplitude, gradient scale, speed,
// scale and specular power. Amplitude and gradient scale read their argument and do nothing
// with it.
// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
#include <math.h>

// src: LIB
struct lua_State;
extern "C" {
int __cdecl lua_gettop(lua_State* L);  // src: LIB
int __cdecl lua_toboolean(lua_State* L, int idx);  // src: LIB
int __cdecl lua_tointeger(lua_State* L, int idx);  // src: LIB
}

// src: GUESS (confidence: medium) [0x0086a120]
void __cdecl LogError(const char* format, ...);

// These functions' copies of the argument-count messages.
extern const char kRequires1Arg_0094e514[];  // src: GUESS (confidence: medium) [0x0094e514]
extern const char kRequires1Arg_0094e440[];  // src: GUESS (confidence: medium) [0x0094e440]
extern const char kRequires2Args_0094e6b8[];  // src: GUESS (confidence: medium) [0x0094e6b8]

// src: GUESS (confidence: medium) [0x00a1bc94]
extern float g_float_009ec9b8;

// Whether the water shader is reloaded when its file changes.
// src: GUESS (confidence: low) [0x00bc32c0]
extern bool g_bWaterAutoReload_00bc32c0;
// src: GUESS (confidence: low) [0x00bc3394]
extern float g_fWaterSpeed_00bc3394;
// src: GUESS (confidence: low) [0x00bc3390]
extern float g_fWaterScale_00bc3390;
// The two specular powers.
// src: GUESS (confidence: low) [0x00bc3338]
extern float g_fWaterSpecA_00bc3338;
// src: GUESS (confidence: low) [0x00bc3348]
extern float g_fWaterSpecB_00bc3348;

// src: GUESS (confidence: medium) [0x004c36a0]
int __cdecl LuaWater_SetAutoReload_004c36a0(lua_State* L) {
    if (lua_gettop(L) == 1) {
        g_bWaterAutoReload_00bc32c0 = lua_toboolean(L, 1) != 0;
        return 0;
    }
    LogError(kRequires1Arg_0094e514, "Water_SetAutoReload", lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x004c3750]
int __cdecl LuaWater_SetAmplitude_004c3750(lua_State* L) {
    if (lua_gettop(L) == 1) {
        lua_tointeger(L, 1);
        return 0;
    }
    LogError(kRequires1Arg_0094e440, "Water_SetAmplitude", lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x004c37f0]
int __cdecl LuaWater_SetGradientScale_004c37f0(lua_State* L) {
    if (lua_gettop(L) == 1) {
        lua_tointeger(L, 1);
        return 0;
    }
    LogError(kRequires1Arg_0094e440, "Water_SetGradientScale", lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x004c3890]
int __cdecl LuaWater_SetSpeed_004c3890(lua_State* L) {
    if (lua_gettop(L) == 1) {
        g_fWaterSpeed_00bc3394 = lua_tointeger(L, 1) * 0.01f;
        return 0;
    }
    LogError(kRequires1Arg_0094e440, "Water_SetSpeed", lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x004c39e0]
int __cdecl LuaWater_SetScale_004c39e0(lua_State* L) {
    if (lua_gettop(L) == 1) {
        g_fWaterScale_00bc3390 = lua_tointeger(L, 1) * g_float_009ec9b8;
        return 0;
    }
    LogError(kRequires1Arg_0094e440, "Water_SetScale", lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x004c3aa0]
int __cdecl LuaWater_SetSpec_004c3aa0(lua_State* L) {
    if (lua_gettop(L) == 2) {
        int a = lua_tointeger(L, 1);
        int b = lua_tointeger(L, 2);
        g_fWaterSpecA_00bc3338 = (float)pow(2.0, (double)(a * 0.25f));
        g_fWaterSpecB_00bc3348 = (float)pow(2.0, (double)(b * 0.25f));
        return 0;
    }
    LogError(kRequires2Args_0094e6b8, "Water_SetSpec", lua_gettop(L));
    return 0;
}
