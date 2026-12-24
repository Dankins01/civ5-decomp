// c5d-cflags: -/GL -/EHsc
#include <string.h>
#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00762d30]
unsigned char DecodeUtf8_00762d30(const char* szText, int iOffset, unsigned int* puiCodePoint);

// Answers whether a character is one of the blanks of Unicode.
// src: GUESS (confidence: low)
static inline bool IsWhitespace_00763260(int iChar)
{
    return (iChar >= 0x09 && iChar <= 0x0d) || iChar == 0x20 || iChar == 0x85 || iChar == 0xa0 || iChar == 0x1680 ||
           iChar == 0x180e || (iChar >= 0x2000 && iChar <= 0x200a) || iChar == 0x2028 || iChar == 0x2029 ||
           iChar == 0x202f || iChar == 0x205f || iChar == 0x3000;
}

// Tells a script whether a text is missing, empty or nothing but blanks.
// src: GUESS (confidence: low) [0x00763260]
int l_IsNilOrWhitespace_004352a0(lua_State* L)
{
    bool bResult;
    if (lua_type(L, 1) <= 0)
    {
        bResult = true;
    }
    else
    {
        const char* szText = luaL_checklstring(L, 1, NULL);
        unsigned int uiLength = strlen(szText);
        bResult = true;
        for (unsigned int i = 0; i < uiLength;)
        {
            unsigned int uiChar = 0;
            i += DecodeUtf8_00762d30(szText, i, &uiChar) + 1;
            if (!IsWhitespace_00763260(uiChar))
            {
                bResult = false;
                break;
            }
        }
    }
    lua_pushboolean(L, bResult);
    return 1;
}
