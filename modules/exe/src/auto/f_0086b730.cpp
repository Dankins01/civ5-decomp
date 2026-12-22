#include "LuaApi.h"

extern "C" {
// src: LIB
__declspec(dllimport) void __cdecl _wassert(const wchar_t* message, const wchar_t* file, unsigned line);
}

// L"..\\Source\\FLuaTypes.cpp", the source file name in the assert. The exe keeps several copies
// of this string; this is the one the function uses.
// src: EXE [0x009cddd8]
extern const wchar_t g_szSourceFile_009cddd8[];

// src: GUESS (confidence: high) [0x0086ad10]
struct LuaRef_00904f40 {
    // src: GUESS (confidence: high)
    lua_State* m_pkLuaState;
    // src: GUESS (confidence: high)
    int m_iRef;

    // src: GUESS (confidence: high) [0x0086ad10]
    LuaRef_00904f40(lua_State* L, int idx);
};

// Creates a table with room for the given number of array and hash entries and returns a reference to it.
// src: GUESS (confidence: high) [0x0086b730]
LuaRef_00904f40 CreateTable_0086b730(lua_State* L, int narr, int nrec)
{
    if (!L) {
        _wassert(L"L != NULL", g_szSourceFile_009cddd8, 0x1e5);
    }
    lua_checkstack(L, 1);
    lua_createtable(L, narr, nrec);
    LuaRef_00904f40 table(L, -1);
    lua_settop(L, -2);
    return table;
}
