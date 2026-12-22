// c5d-cflags: -/EHsc +/GS- -/GL
#include "Localization/String.h"
#include "LuaApi.h"

#define LUA_TBOOLEAN 1
#define LUA_TNUMBER 3
#define LUA_TSTRING 4

namespace Localization {
// src: EXE
CVLOCALIZATION_API String Lookup(const char* szTag);
}

// src: GUESS (confidence: low) [0x00999640]
extern const char g_szBadArgument_00999640[];

// Lua: ConvertTextKey(tag, ...): looks the text key up, substitutes every extra argument by
// its Lua type (boolean, number or string) and returns the resulting text.
// src: GUESS (confidence: medium) [0x00762dc0]
int __cdecl l_ConvertTextKey_0070d450(lua_State* L)
{
    Localization::String kText = Localization::Lookup(luaL_checklstring(L, 1, 0));
    if (lua_gettop(L) > 1)
    {
        int iTop = lua_gettop(L);
        for (int i = 2; i <= iTop; ++i)
        {
            switch (lua_type(L, i))
            {
            case LUA_TBOOLEAN:
                kText.PushArgument(lua_toboolean(L, i));
                break;
            case LUA_TNUMBER:
                kText.PushArgument(lua_tonumber(L, i));
                break;
            case LUA_TSTRING:
            {
                const char* szArgument = lua_tolstring(L, i, 0);
                kText.PushArgument(szArgument);
                break;
            }
            default:
                luaL_argerror(L, i, g_szBadArgument_00999640);
                break;
            }
        }
    }
    unsigned int uiLength = 0;
    const char* szText = kText.toUTF8(uiLength, 1);
    lua_pushlstring(L, szText, uiLength);
    return 1;
}
