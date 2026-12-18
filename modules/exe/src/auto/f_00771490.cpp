// Lua: Path.GetExtension(path). The Path table's registration (f_007716f0.cpp) binds this
// function to that name. Returns the extension part of the path string.
#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x004d67a0]
const char* FindBaseName_004d67a0(const char* szPath, unsigned int uiLen, unsigned int* puiExtLen);

// src: GUESS (confidence: high) [0x00771490]
int l_GetFileNameWithoutExtension_005f2080(lua_State* L)
{
    unsigned int uiLen = 0;
    const char* szPath = luaL_checklstring(L, 1, &uiLen);
    unsigned int uiExtLen = 0;
    const char* szExt = FindBaseName_004d67a0(szPath, uiLen, &uiExtLen);
    lua_pushlstring(L, szExt, uiExtLen);
    return 1;
}
