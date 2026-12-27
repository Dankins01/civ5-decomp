// c5d-cflags: -/EHsc -/GL +/GS-
// Pushes the value that a path of the form a.b[3].c leads to, starting from a table on Lua's stack.
#include <string.h>
#include <stdlib.h>
// src: GUESS (confidence: low)
struct lua_State;
extern "C"
{
// src: LIB [0x0093971c]
__declspec(dllimport) void __cdecl _wassert(const wchar_t* szMessage, const wchar_t* szFile, unsigned int uiLine);
// src: LIB [0x008895b8]
void lua_pushnil(lua_State* pkState);
// src: LIB [0x008895b2]
int lua_checkstack(lua_State* pkState, int iExtra);
// src: LIB [0x00889582]
void lua_getfield(lua_State* pkState, int iIndex, const char* szKey);
// src: LIB [0x0088957c]
int lua_type(lua_State* pkState, int iIndex);
// src: LIB [0x008895ac]
void lua_rawgeti(lua_State* pkState, int iIndex, int iKey);
// src: LIB [0x00889594]
void lua_remove(lua_State* pkState, int iIndex);
}
// src: GUESS (confidence: low) [0x009cd190]
extern const wchar_t g_szStateMessage_00869d00[];
// src: GUESS (confidence: low) [0x009cd15c]
extern const wchar_t g_szStateFile_00869d00[];
// src: GUESS (confidence: low) [0x009cd1d8]
extern const wchar_t g_szPathMessage_00869d00[];
// src: GUESS (confidence: low) [0x009cd1a4]
extern const wchar_t g_szPathFile_00869d00[];
// src: GUESS (confidence: low)
__forceinline const char* FindSeparator_00869d00(const char* szPath)
{
    const char* szDot = strchr(szPath, '.');
    const char* szBracket = strchr(szPath, '[');
    return szBracket && (!szDot || szDot >= szBracket) ? szBracket : szDot;
}
// src: GUESS (confidence: low) [0x00869d00]
void GetPath_00869d00(lua_State* pkState, int iTable, const char* szPath)
{
    if (!pkState)
        _wassert(g_szStateMessage_00869d00, g_szStateFile_00869d00, 271);
    if (!szPath)
    {
        _wassert(g_szPathMessage_00869d00, g_szPathFile_00869d00, 272);
        lua_pushnil(pkState);
        return;
    }
    lua_checkstack(pkState, 2);
    const char* szSeparator = FindSeparator_00869d00(szPath);
    if (szSeparator)
    {
        char szKey[64];
        size_t uiLength = szSeparator - szPath;
        if (uiLength > 63)
            uiLength = 63;
        memcpy(szKey, szPath, uiLength);
        szKey[uiLength] = 0;
        lua_getfield(pkState, iTable, szKey);
        bool bIndex = *szSeparator == '[';
        const char* szNext = szSeparator + 1;
        const char* szEnd;
        if (bIndex)
            szEnd = strchr(szNext, ']');
        else
            szEnd = FindSeparator_00869d00(szNext);
        if (!szEnd)
            szEnd = szNext + strlen(szNext);
        while (szNext)
        {
            if (lua_type(pkState, -1) == 0)
                break;
            uiLength = szEnd - szNext;
            memcpy(szKey, szNext, uiLength);
            szKey[uiLength] = 0;
            if (bIndex)
                lua_rawgeti(pkState, -1, atoi(szKey));
            else
                lua_getfield(pkState, -1, szKey);
            lua_remove(pkState, -2);
            if (*szEnd == '.')
            {
                szNext = szEnd + 1;
                szEnd = FindSeparator_00869d00(szNext);
                if (!szEnd)
                    szEnd = szNext + strlen(szNext);
            }
            else if (*szEnd == '[')
            {
                bIndex = true;
                szNext = szEnd + 1;
                szEnd = strchr(szNext, ']');
                if (!szEnd)
                    szEnd = szNext + strlen(szNext);
            }
            else if (*szEnd == ']')
            {
                ++szEnd;
                bIndex = *szEnd == '[';
                if (!*szEnd)
                    break;
                szNext = szEnd + 1;
                if (bIndex)
                    szEnd = strchr(szNext, ']');
                else
                    szEnd = strchr(szNext, '.');
                if (!szEnd)
                    szEnd = szNext + strlen(szNext);
            }
            else
                break;
        }
    }
    else
        lua_getfield(pkState, iTable, szPath);
}
