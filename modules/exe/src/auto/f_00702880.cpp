// Sends an empty message to one handler slot of the current context's handler table.

// src: GUESS (confidence: low)
struct lua_State;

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

// src: GUESS (confidence: low) [0x0085b020]
void LuaNoOp_0085b020(void* L, char* out);

// src: GUESS (confidence: low)
struct LuaMsg_00702880
{
    // src: GUESS (confidence: low)
    char m_b00;
};

// src: GUESS (confidence: low) [0x00702880]
int l_CallImmediate_00702880(lua_State* L)
{
    LuaMsg_00702880 msg;
    // The no-op argument check gets the address just past the message (that is what the matching code passes).
    LuaNoOp_0085b020(L, (char*)(&msg + 1));
    LuaHandler_02895798* h = &g_luaHandlers_02894a18[g_handler_02894a00].m_handlers[(0x2894ad8 - 0x2894a18) / 8];
    h->m_fn(&msg, h->m_ctx);
    return 0;
}
