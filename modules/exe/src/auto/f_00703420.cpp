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
struct Vec2_006da710
{
    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
};

// src: GUESS (confidence: low)
struct Record_006dbfc0
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    Vec2_006da710 m_kPos;
    // src: GUESS (confidence: low)
    float m_fZ;
};

// src: GUESS (confidence: low) [0x006dbfc0]
void ReadLuaPosition_006dbfc0(lua_State* L, Record_006dbfc0* pRecord);

// src: GUESS (confidence: low) [0x00703420]
int l_CallImmediate_00703420(lua_State* L)
{
    Record_006dbfc0 msg;
    msg.m_i00 = 0;
    ReadLuaPosition_006dbfc0(L, &msg);
    LuaHandler_02895798* h = &g_luaHandlers_02895798[g_Idx_00583620].m_handlers[23];
    h->m_fn(&msg, h->m_ctx);
    return 0;
}
