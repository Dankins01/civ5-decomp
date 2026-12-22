// c5d-cflags: -/EHsc -/GL
// Gets a reference to a field of the Lua table this one refers to; an empty reference if it isn't a table.
#include "LuaApi.h"

// src: GUESS (confidence: low)
class LuaRef_0086b3e0
{
public:
    // src: GUESS (confidence: low)
    __forceinline LuaRef_0086b3e0() : m_pState(0), m_iRef(-2) {}
    // src: GUESS (confidence: low) [0x0086b3e0]
    LuaRef_0086b3e0 GetField(const char* szName) const;
    // src: GUESS (confidence: low) [0x0086b090]
    bool PushTable() const;
    // src: GUESS (confidence: low) [0x0086b2e0]
    void Set(lua_State* L, int iIndex);
    lua_State* m_pState;  // src: GUESS (confidence: low)
    int m_iRef;           // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00869d00]
void PushField_00869d00(lua_State* L, int iIndex, const char* szName);

LuaRef_0086b3e0 LuaRef_0086b3e0::GetField(const char* szName) const
{
    LuaRef_0086b3e0 kField;
    if (PushTable())
    {
        lua_State* L = m_pState;
        PushField_00869d00(L, -1, szName);
        kField.Set(L, -1);
        lua_settop(L, -3);
    }
    return kField;
}
