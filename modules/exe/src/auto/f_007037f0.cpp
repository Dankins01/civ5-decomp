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
struct Matrix44_006da690
{
    // src: GUESS (confidence: low)
    float m[16];
};

// src: GUESS (confidence: low)
struct IntPairMatrix_006db350
{
    // src: GUESS (confidence: low)
    int m_iFirst;
    // src: GUESS (confidence: low)
    int m_iSecond;
    // src: GUESS (confidence: low)
    Matrix44_006da690 m_kMatrix;
};

// src: GUESS (confidence: low) [0x006db310]
void ReadIntPairMatrix_006db310(lua_State* L, IntPairMatrix_006db350* p);

// src: GUESS (confidence: low)
struct LuaMsg_007037f0
{
    // src: GUESS (confidence: low)
    int m_00;
    // src: GUESS (confidence: low)
    IntPairMatrix_006db350 m_kValue;
};

// src: GUESS (confidence: low) [0x007037f0]
int l_CallImmediate_007037f0(lua_State* L)
{
    LuaMsg_007037f0 msg;
    msg.m_00 = 0;
    ReadIntPairMatrix_006db310(L, &msg.m_kValue);
    LuaHandler_02895798* h = &g_luaHandlers_02895798[g_Idx_00583620].m_handlers[29];
    h->m_fn(&msg, h->m_ctx);
    return 0;
}
