// c5d-cflags: -/GL -/EHsc +/GS-
// Lua: GetHotKeyDescription(key, ctrl, alt, shift). The registration in f_00763ec0.cpp binds
// this function to that name. Returns the display text for a hotkey, or nothing.
// In this build it is a stub: the modifier flags are read but unused, and only "KB_F10"
// gets a description ("F10"); every other key returns nothing.
#include <string.h>
#include <stdio.h>
#include "LuaApi.h"

// Localization::String from the CvLocalization DLL, under this file's own name so it
// doesn't clash with include/Localization/String.h; its members bind to the same imports.
// src: GUESS (confidence: low)
class LocString_007623d0
{
public:
    // src: EXE
    __declspec(dllimport) LocString_007623d0(const char* szText);
    // src: EXE
    __declspec(dllimport) virtual ~LocString_007623d0();
    // src: EXE
    __declspec(dllimport) bool IsEmpty() const;
    // src: EXE
    __declspec(dllimport) const char* toUTF8(unsigned int& ruiLength, int iArg);

private:
    char m_data[0x4c];
};

// src: GUESS (confidence: high) [0x007623d0]
int l_GetHotKeyDescription_007623d0(lua_State* L)
{
    int iNumArgs = lua_gettop(L);
    if (iNumArgs < 1)
        return 0;

    unsigned int uiKeyLength = 0;
    const char* szKey = luaL_checklstring(L, 1, &uiKeyLength);
    bool bCtrl = false;
    bool bAlt = false;
    bool bShift = false;
    if (iNumArgs >= 2)
    {
        bCtrl = lua_toboolean(L, 2) != 0;
        if (iNumArgs >= 3)
        {
            bAlt = lua_toboolean(L, 3) != 0;
            if (iNumArgs >= 4)
                bShift = lua_toboolean(L, 4) != 0;
        }
    }

    char szDescription[16];
    szDescription[0] = 0;
    if (szKey && szKey[0] && strcmp(szKey, "KB_F10") == 0)
        sprintf_s(szDescription, sizeof(szDescription), "F10");

    LocString_007623d0 strDescription(szDescription);
    if (!strDescription.IsEmpty())
    {
        unsigned int uiLength = 0;
        const char* szUTF8 = strDescription.toUTF8(uiLength, 1);
        lua_pushlstring(L, szUTF8, uiLength);
        return 1;
    }
    return 0;
}
