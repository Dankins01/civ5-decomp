#include "LuaApi.h"

// src: GUESS (confidence: low)
struct LuaHandler_02895798
{
    // src: GUESS (confidence: low)
    void (*m_fn)(void* msg, void* ctx);
    // src: GUESS (confidence: low)
    void* m_ctx;
};

// src: GUESS (confidence: low)
struct LuaHandlerTable_02895798
{
    // src: GUESS (confidence: low)
    LuaHandler_02895798 m_handlers[0xc0];
};

// src: GUESS (confidence: low) [0x02895780]
extern int g_Idx_00583620;
// src: GUESS (confidence: low) [0x02895798]
extern LuaHandlerTable_02895798 g_luaHandlers_02895798[];

// src: GUESS (confidence: low)
struct Vector3_006da7d0
{
    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
    // src: GUESS (confidence: low)
    float z;
};

// src: GUESS (confidence: low) [0x006dad70]
void ReadFirstVector3_006dad70(lua_State* L, Vector3_006da7d0& out);

// src: GUESS (confidence: low)
struct LuaMsg_00703460
{
    // src: GUESS (confidence: low)
    int m_00;
    // src: GUESS (confidence: low)
    Vector3_006da7d0 m_kVec;
};

// src: GUESS (confidence: low) [0x00703460]
int l_CallImmediate_00703460(lua_State* L)
{
    LuaMsg_00703460 msg;
    msg.m_00 = 0;
    msg.m_kVec.x = 0.0f;
    msg.m_kVec.y = 0.0f;
    msg.m_kVec.z = 0.0f;
    ReadFirstVector3_006dad70(L, msg.m_kVec);
    LuaHandler_02895798* h = &g_luaHandlers_02895798[g_Idx_00583620].m_handlers[128];
    h->m_fn(&msg, h->m_ctx);
    return 0;
}
