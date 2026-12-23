// Lua function: a part of a UTF-8 text, given its first character (from 1) and its number of characters.
#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0045d550]
unsigned char DecodeUtf8_0045d550(const char* szText, int iPos, unsigned int* puiChar);

// How many bytes a number of characters takes from the start of a text.
// src: GUESS (confidence: low)
static __forceinline int GetByteCount_00763780(const char* szText, int iChars)
{
    int iPos = 0;
    for (int i = 0; i < iChars; ++i)
    {
        unsigned int uiChar = 0;
        iPos += DecodeUtf8_0045d550(szText, iPos, &uiChar) + 1;
    }
    return iPos;
}

// src: GUESS (confidence: low) [0x00763780]
int l_SubString_00763780(lua_State* L)
{
    const char* szText = luaL_checklstring(L, 1, 0);
    int iFirst = luaL_checkinteger(L, 2);
    int iCount = luaL_checkinteger(L, 3);
    --iFirst;
    const char* szStart = szText + GetByteCount_00763780(szText, iFirst);
    lua_pushlstring(L, szStart, GetByteCount_00763780(szStart, iCount));
    return 1;
}
