// c5d-cflags: -/EHsc -/GL
// Reads what a script hands over with an event: its number, its name, and up to two numbers and two texts.
#include "LuaApi.h"
#include <string.h>

extern "C" {
// src: LIB
const char* luaL_optlstring(lua_State* L, int numArg, const char* def, size_t* l);
// src: LIB
int luaL_argerror(lua_State* L, int numarg, const char* extramsg);
}
// src: EXE [0x00985982]
extern const char g_szNone_006dcca0[];
// "Argument must be [boolean, number, or string].", which the program holds more than once.
// src: EXE [0x009860d8]
extern const char g_szArgument_006dcca0[];

// src: GUESS (confidence: low)
struct Text_006dcca0
{
    char m_szText[0x101];
};
// src: GUESS (confidence: low)
struct Event_006dcca0
{
    // src: GUESS (confidence: low)
    __forceinline static bool IsPlace(int i)
    {
        if (i < 0)
            return false;
        if (i >= 2)
            return false;
        return true;
    }
    // src: GUESS (confidence: low)
    __forceinline void SetNumber(int i, int iValue)
    {
        if (IsPlace(i))
            m_aiNumbers[i] = iValue;
    }
    // src: GUESS (confidence: low)
    __forceinline void SetText(int i, const char* szText)
    {
        if (IsPlace(i))
            strncpy_s(m_akTexts[i].m_szText, 0x100, szText, _TRUNCATE);
    }
    int m_iId;
    Text_006dcca0 m_kName;         // +0x004
    int m_aiNumbers[2];              // +0x108
    Text_006dcca0 m_akTexts[2];    // +0x110
};

// src: GUESS (confidence: low) [0x006dcca0]
void ReadEvent_006dcca0(lua_State* L, Event_006dcca0* pEvent)
{
    pEvent->m_iId = lua_tointeger(L, 1);
    const char* szName = luaL_optlstring(L, 2, g_szNone_006dcca0, 0);
    if (szName != 0)
        strncpy_s(pEvent->m_kName.m_szText, 0x100, szName, _TRUNCATE);
    if (lua_gettop(L) > 2)
    {
        int iNumbers = 0;
        int iTexts = 0;
        int iLast = lua_gettop(L);
        for (int i = 3; i <= iLast; i++)
        {
            switch (lua_type(L, i))
            {
            case 1:  // yes or no
                pEvent->SetNumber(iNumbers, lua_toboolean(L, i) != 0);
                iNumbers++;
                break;
            case 3:  // a number
                pEvent->SetNumber(iNumbers, (int)lua_tonumber(L, i));
                iNumbers++;
                break;
            case 4:  // a text
                pEvent->SetText(iTexts, lua_tolstring(L, i, 0));
                iTexts++;
                break;
            default:
                luaL_argerror(L, i, g_szArgument_006dcca0);
                break;
            }
        }
    }
}
