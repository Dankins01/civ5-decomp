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
struct LuaHandlerTable_01893998
{
    // src: GUESS (confidence: low)
    LuaHandler_02895798 m_handlers[0xc0];
};

// src: GUESS (confidence: low) [0x01893980]
extern int g_currentHandler_00668db0;
// src: GUESS (confidence: low) [0x01893998]
extern LuaHandlerTable_01893998 g_luaHandlers_01893998[];

// src: GUESS (confidence: low) [0x006dbf40]
void GetLuaInt_00599900(lua_State* L, int* out);

// src: GUESS (confidence: low) [0x00706790]
int l_CallImmediate_00706790(lua_State* L)
{
    int msg = 0;
    GetLuaInt_00599900(L, &msg);
    LuaHandler_02895798* h = &g_luaHandlers_01893998[g_currentHandler_00668db0].m_handlers[145];
    h->m_fn(&msg, h->m_ctx);
    return 0;
}
