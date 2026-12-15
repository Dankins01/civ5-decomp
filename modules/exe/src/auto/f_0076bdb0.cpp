#include "LuaApi.h"

// src: GUESS (confidence: low)
class EngineUtility_0076bdb0
{
public:
    virtual void v000();
    virtual void v001();
    virtual void v002();
    virtual void v003();
    virtual void v004();
    virtual void v005();
    virtual void v006();
    virtual void v007();
    virtual void v008();
    virtual void v009();
    virtual void v00a();
    virtual void v00b();
    virtual void v00c();
    virtual void v00d();
    virtual void v00e();
    virtual void v00f();
    virtual void v010();
    virtual void v011();
    virtual void v012();
    virtual void v013();
    virtual void v014();
    virtual void v015();
    virtual void v016();
    virtual void v017();
    virtual void v018();
    virtual void v019();
    virtual void v01a();
    virtual void v01b();
    virtual void v01c();
    virtual void v01d();
    virtual void v01e();
    virtual void v01f();
    virtual void v020();
    virtual void v021();
    virtual void v022();
    virtual void v023();
    virtual void v024();
    virtual void v025();
    virtual void v026();
    virtual void v027();
    virtual void v028();
    virtual void v029();
    virtual void v02a();
    virtual void v02b();
    virtual void v02c();
    virtual void v02d();
    virtual void v02e();
    virtual void v02f();
    virtual void v030();
    virtual void v031();
    virtual void v032();
    virtual void v033();
    virtual void v034();
    virtual void v035();
    virtual void v036();
    // src: GUESS (confidence: medium)
    virtual void SendUpdatePolicies(bool bValue, int iPolicyBranch, bool bAll);
};

// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    char m_pad0000[0x1460];
    // src: GUESS (confidence: low)
    EngineUtility_0076bdb0* m_pEngineUtility; // +0x1460
};

// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;

// Lua: SendUpdatePolicies(int, bool, bool), forwarded to the engine utility.
// src: EXE [0x0076bdb0]
int Lua_SendUpdatePolicies_0076bdb0(lua_State* L)
{
    int iPolicyBranch = lua_tointeger(L, 1);
    bool bValue = lua_toboolean(L, 2) != 0;
    bool bAll = lua_toboolean(L, 3) != 0;
    g_pEngineOwner_0076c1c0->m_pEngineUtility->SendUpdatePolicies(bValue, iPolicyBranch, bAll);
    return 0;
}
