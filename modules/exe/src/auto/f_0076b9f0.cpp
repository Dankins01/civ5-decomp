// c5d-cflags: -/EHsc -/GL
// Lua binding: opens a user's database of the mods and hands the connection to Lua.
#include <new>
#include "LuaApi.h"

namespace Database
{
class Connection  // src: EXE (import of CvGameDatabase)
{
public:
    __declspec(dllimport) Connection();  // src: EXE [0x0093908c]
    int m_ai[31];  // src: GUESS (confidence: low)
};
}
// src: GUESS (confidence: low)
class Object_0076b170
{
public:
    // src: GUESS (confidence: low)
    __forceinline Object_0076b170() {}
    // src: GUESS (confidence: low)
    virtual void V00();
    Database::Connection m_kConnection;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class ModsDatabase_00408170
{
public:
    // src: GUESS (confidence: low) [0x00408170]
    bool OpenUserData(const char* szName, int iVersion, Database::Connection& kConnection, bool bFlag);
};
// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    char m_ac000[0xabc];
    ModsDatabase_00408170 m_kMods;  // +0xabc, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;
// src: GUESS (confidence: low) [0x0077c860]
bool ToBoolOr_00596c00(lua_State* L, int iIndex, bool bDefault);
// src: GUESS (confidence: low) [0x0076b8e0]
void SetValueMetatable_0076b8e0(lua_State* L, int iIndex);

// src: GUESS (confidence: low) [0x0076b9f0]
int Lua_Func_0076b9f0(lua_State* L)
{
    const char* szName = luaL_checklstring(L, 1, 0);
    int iVersion = luaL_checkinteger(L, 2);
    bool bFlag = ToBoolOr_00596c00(L, 3, false);
    ModsDatabase_00408170* pMods = &g_pEngineOwner_0076c1c0->m_kMods;
    Object_0076b170* pObject = new (lua_newuserdata(L, sizeof(Object_0076b170))) Object_0076b170;
    if (pObject)
    {
        SetValueMetatable_0076b8e0(L, lua_gettop(L));
        if (pMods->OpenUserData(szName, iVersion, pObject->m_kConnection, bFlag))
            return 1;
    }
    return 0;
}
