// Lua: InStrategicView() says whether the view mode of the engine's view (f_004bfe40.cpp) is 2.
#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0086a120]
void LogError(const char* pszFormat, ...);

// Another copy of the "takes no arguments" message (see f_00676230.cpp).
// src: GUESS (confidence: low) [0x009648ec]
extern const char g_szTakesNoArgs_009648ec[];

// Declared as in f_004bfe40.cpp.
class MemberGetter_006da960
{
public:
    // src: GUESS (confidence: medium) [0x006da960]
    int GetMember() const;
};

// The engine owner (as in f_0076c1c0.cpp), seen here only for its view at +0xc0.
struct EngineOwner_0076c1c0
{
    char m_pad0000[0xc0];
    // src: GUESS (confidence: low)
    MemberGetter_006da960* m_pView;  // +0xc0
};

// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;

// src: GUESS (confidence: low) [0x005d6720]
int InStrategicView_005d6720(lua_State* L)
{
    if (lua_gettop(L) == 0)
    {
        MemberGetter_006da960* pView = g_pEngineOwner_0076c1c0->m_pView;
        bool bResult;
        if (pView)
            bResult = pView->GetMember() == 2;
        else
            bResult = false;
        lua_pushboolean(L, bResult);
        return 1;
    }
    LogError(g_szTakesNoArgs_009648ec, "InStrategicView", lua_gettop(L));
    return 0;
}
