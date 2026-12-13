#include "LuaApi.h"

// src: GUESS (confidence: low)
struct LuaHandler_02895798
{
    void (*m_fn)(void* msg, void* ctx);
    void* m_ctx;
};

// src: GUESS (confidence: low)
struct LuaHandlerTable_02895798
{
    LuaHandler_02895798 m_handlers[0xc0];
};

// src: GUESS (confidence: low) [0x02895780]
extern int g_Idx_00583620;
// src: GUESS (confidence: low) [0x02895798]
extern LuaHandlerTable_02895798 g_luaHandlers_02895798[];

// src: GUESS (confidence: low)
struct UIntResult_00457340
{
    int m_pad0;
    unsigned int m_value;
};

// src: GUESS (confidence: low) [0x006dbcb0]
void ReadUIntArg_00457340(lua_State* L, UIntResult_00457340* out);

// src: GUESS (confidence: low) [0x00706d20]
int LuaDispatch_00706d20(lua_State* L)
{
    UIntResult_00457340 msg;
    msg.m_pad0 = 0;
    ReadUIntArg_00457340(L, &msg);
    LuaHandler_02895798* h = &g_luaHandlers_02895798[g_Idx_00583620].m_handlers[145];
    h->m_fn(&msg, h->m_ctx);
    return 0;
}
