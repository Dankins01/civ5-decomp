// Lua: passes three integers to the engine utility.
#include "LuaApi.h"

#define V1(n) virtual void n() = 0;
#define V4(n) V1(n##_0) V1(n##_1) V1(n##_2) V1(n##_3)
#define V16(n) V4(n##_0) V4(n##_1) V4(n##_2) V4(n##_3)
#define V64(n) V16(n##_0) V16(n##_1) V16(n##_2) V16(n##_3)

// src: GUESS (confidence: low)
class EngineUtility_0076bd60
{
public:
    V64(a) V4(b) V4(c)
    // src: GUESS (confidence: low)
    virtual void SetValues120(int iA, int iB, int iC) = 0;
};

// src: GUESS (confidence: low)
struct EngineOwner_0076bd60
{
    char m_pad0000[0x1460];
    // src: GUESS (confidence: medium)
    EngineUtility_0076bd60* m_pEngineUtility; // +0x1460
};

// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076bd60* g_pEngineOwner_0076bd60;

// src: GUESS (confidence: low) [0x0076bd60]
int lSetValues120_0076bd60(lua_State* L)
{
    int iA = lua_tointeger(L, 1);
    int iB = lua_tointeger(L, 2);
    int iC = lua_tointeger(L, 3);
    g_pEngineOwner_0076bd60->m_pEngineUtility->SetValues120(iA, iB, iC);
    return 0;
}
