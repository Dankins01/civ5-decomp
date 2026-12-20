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
struct LuaHandlerTable_02894a18
{
    // src: GUESS (confidence: low)
    LuaHandler_02895798 m_handlers[0x30];
};

// src: GUESS (confidence: low) [0x02894a00]
extern int g_handler_02894a00;
// src: GUESS (confidence: low) [0x02894a18]
extern LuaHandlerTable_02894a18 g_luaHandlers_02894a18[];

// src: GUESS (confidence: low) [0x006dbf40]
void GetLuaInt_00599900(lua_State* L, int* out);

// src: GUESS (confidence: low) [0x00702900]
int l_CallImmediate_00702900(lua_State* L)
{
    int msg = 0;
    GetLuaInt_00599900(L, &msg);
    LuaHandler_02895798* h = &g_luaHandlers_02894a18[g_handler_02894a00].m_handlers[12];
    h->m_fn(&msg, h->m_ctx);
    return 0;
}
