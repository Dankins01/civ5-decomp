// Lua: passes an integer and a flag to the engine utility.
#include "LuaApi.h"

#define V1(n) virtual void n() = 0;
#define V4(n) V1(n##_0) V1(n##_1) V1(n##_2) V1(n##_3)
#define V16(n) V4(n##_0) V4(n##_1) V4(n##_2) V4(n##_3)
#define V64(n) V16(n##_0) V16(n##_1) V16(n##_2) V16(n##_3)

// src: GUESS (confidence: low)
class EngineUtility_0076be90
{
public:
    V64(a) V16(b) V1(c0) V1(c1) V1(c2)
    // src: GUESS (confidence: low)
    virtual void SetFlag14C(int iValue, bool bFlag) = 0;
};

// src: GUESS (confidence: low)
struct EngineOwner_0076be90
{
    char m_pad0000[0x1460];
    // src: GUESS (confidence: medium)
    EngineUtility_0076be90* m_pEngineUtility; // +0x1460
};

// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076be90* g_pEngineOwner_0076be90;

// src: GUESS (confidence: low) [0x0076be90]
int lSetFlag14C_0076be90(lua_State* L)
{
    int iValue = lua_tointeger(L, 1);
    int iFlag = lua_toboolean(L, 2);
    g_pEngineOwner_0076be90->m_pEngineUtility->SetFlag14C(iValue, iFlag != 0);
    return 0;
}
