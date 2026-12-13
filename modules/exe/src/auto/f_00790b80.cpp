#include "LuaApi.h"

// src: GUESS (confidence: high) [0x00904ea0]
struct LuaRef_00904ea0 {
    lua_State* m_pkLuaState;
    int m_iRef;

    // src: GUESS (confidence: high) [0x00904ea0]
    LuaRef_00904ea0(const LuaRef_00904ea0& other);
};

// src: GUESS (confidence: low) [0x02c63590]
extern LuaRef_00904ea0 g_ref_02c63590;

// src: GUESS (confidence: low) [0x00790b80]
LuaRef_00904ea0 GetRef_00790b80()
{
    return g_ref_02c63590;
}
