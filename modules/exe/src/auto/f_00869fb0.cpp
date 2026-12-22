// c5d-cflags: +/GS-
// A reference to one Lua stack slot: keeps the state and the slot's index, turning a
// negative (top-relative) index into an absolute one. FLuaCommon.cpp.
#include "LuaApi.h"

extern "C" {
// src: LIB
__declspec(dllimport) void __cdecl _wassert(const wchar_t* message, const wchar_t* file, unsigned line);
}

// The assert's expression text (FLuaCommon.cpp's own copy of the string).
// src: EXE [0x009cd5e0]
extern const wchar_t g_wszL_009cd5e0[];

// src: GUESS (confidence: medium)
class StackRef_00869fb0
{
public:
    // src: GUESS (confidence: medium) [0x00869fb0]
    StackRef_00869fb0(lua_State* L, int iIndex);

    // src: GUESS (confidence: medium)
    lua_State* m_pL;
    // src: GUESS (confidence: medium)
    int m_iIndex;
};

StackRef_00869fb0::StackRef_00869fb0(lua_State* L, int iIndex)
    : m_pL(L), m_iIndex(iIndex)
{
    (void)((!!(L)) || (_wassert(g_wszL_009cd5e0, L"..\\Source\\FLuaCommon.cpp", 0x251), 0));
    if (iIndex < 0)
        m_iIndex = lua_gettop(L) + iIndex + 1;
}
