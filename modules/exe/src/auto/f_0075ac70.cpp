// Lua function: a number gives the text the engine keeps for that id, a text gives itself, anything else "".
#include "LuaApi.h"

extern const char g_szEmpty_00997732[]; // src: EXE [0x00997732]
extern const char g_szEmpty_00997733[]; // src: EXE [0x00997733]

// src: GUESS (confidence: low)
class Owner_0066a880
{
public:
    // src: GUESS (confidence: low) [0x0066a880]
    int GetValue(unsigned int uiKey) const;
};
// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    // src: GUESS (confidence: low)
    char m_pad00[0xd0];
    // src: GUESS (confidence: low)
    Owner_0066a880* m_pTexts;
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;

// src: GUESS (confidence: low) [0x0075ac70]
int l_GetText_0075ac70(lua_State* L)
{
    const int iType = lua_type(L, 1);
    if (iType == 3)
    {
        const int iId = luaL_checkinteger(L, 1);
        const Owner_0066a880* pTexts = g_pEngineOwner_0076c1c0->m_pTexts;
        const char* szText = (const char*)pTexts->GetValue(iId);
        if (!szText)
            szText = g_szEmpty_00997732;
        lua_pushstring(L, szText);
        return 1;
    }
    if (iType == 4)
    {
        lua_pushstring(L, luaL_checklstring(L, 1, 0));
        return 1;
    }
    lua_pushstring(L, g_szEmpty_00997733);
    return 1;
}
