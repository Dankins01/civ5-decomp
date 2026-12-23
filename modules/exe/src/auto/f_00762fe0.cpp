// c5d-cflags: -/EHsc +/GS- -/GL
#include "Localization/String.h"
#include "Localization/StringDictionary.h"
#include "Localization/LocalizationAPI.h"
#include "LuaApi.h"
#include <string.h>
// src: GUESS (confidence: low) [0x00762fe0]
int __cdecl l_LookupLanguage_00762fe0(lua_State* L)
{
    const char* szLanguage = luaL_checklstring(L, 1, 0);
    const char* szTag = luaL_checklstring(L, 2, 0);
    int iLanguage = -1;
    const Localization::StringDictionary& kDictionary = Localization::GetStringDictionary();
    for (unsigned int i = 0; i < kDictionary.GetLanguageCount(); ++i)
    {
        if (strcmp(szLanguage, kDictionary.GetLanguageType(i)) == 0)
            iLanguage = i;
    }
    if (iLanguage == -1)
        luaL_error(L, "Language %s not found.", szLanguage);
    Localization::String kText = kDictionary.LookupLanguage(szTag, iLanguage);
    if (lua_gettop(L) > 2)
    {
        int iTop = lua_gettop(L);
        for (int i = 3; i <= iTop; ++i)
        {
            switch (lua_type(L, i))
            {
            case 1:
                kText.PushArgument(lua_toboolean(L, i));
                break;
            case 3:
                kText.PushArgument(lua_tonumber(L, i));
                break;
            case 4:
            {
                const char* szArgument = lua_tolstring(L, i, 0);
                kText.PushArgument(szArgument);
                break;
            }
            default:
                luaL_argerror(L, i, "Argument must be [boolean, number, or string].");
                break;
            }
        }
    }
    unsigned int uiLength = 0;
    const char* szText = kText.toUTF8(uiLength, 1);
    lua_pushlstring(L, szText, uiLength);
    return 1;
}
