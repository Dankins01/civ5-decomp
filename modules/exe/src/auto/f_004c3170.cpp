// Lua: GetGameViewRenderType() gives the render type of the engine's view (0 without a view).
#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0086a120]
void LogError(const char* pszFormat, ...);

// Another copy of the "takes no arguments" message (see f_00676230.cpp).
// src: GUESS (confidence: low) [0x0094e490]
extern const char g_szTakesNoArgs_0094e490[];

// src: GUESS (confidence: low)
struct GameView_004c3170
{
    char m_ab000[0x758];
    // src: GUESS (confidence: low)
    int m_iRenderType;  // +0x758
};

// The engine owner (as in f_0076c1c0.cpp), seen here only for its view at +0xc0.
struct EngineOwner_0076c1c0
{
    char m_pad0000[0xc0];
    // src: GUESS (confidence: low)
    GameView_004c3170* m_pView;  // +0xc0
};

// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;

// src: GUESS (confidence: low) [0x004c3170]
int GetGameViewRenderType_004c3170(lua_State* L)
{
    if (lua_gettop(L) == 0)
    {
        GameView_004c3170* pView = g_pEngineOwner_0076c1c0->m_pView;
        lua_pushinteger(L, pView ? pView->m_iRenderType : 0);
        return 1;
    }
    LogError(g_szTakesNoArgs_0094e490, "GetGameViewRenderType", lua_gettop(L));
    return 0;
}
