// Lua: Path.GetFileName(path). The Path table's registration (f_007716f0.cpp) binds this
// function to that name. Returns the file-name part of the path string.
#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x004d6730]
const char* FindFileName_004d6730(const char* text, unsigned int length, unsigned int* outLength);

// src: GUESS (confidence: high) [0x00771440]
int l_GetFileName_00771440(lua_State* L)
{
    unsigned int uiLen = 0;
    const char* szPath = luaL_checklstring(L, 1, &uiLen);
    unsigned int uiNameLen = 0;
    const char* szName = FindFileName_004d6730(szPath, uiLen, &uiNameLen);
    lua_pushlstring(L, szName, uiNameLen);
    return 1;
}
