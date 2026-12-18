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
struct LuaHandlerTable_01893998
{
    // src: GUESS (confidence: low)
    LuaHandler_02895798 m_handlers[0xc0];
};

// src: GUESS (confidence: low) [0x01893980]
extern int g_currentHandler_00668db0;
// src: GUESS (confidence: low) [0x01893998]
extern LuaHandlerTable_01893998 g_luaHandlers_01893998[];

// src: GUESS (confidence: low) [0x0085b020]
void LuaNoOp_0085b020(void* L, char* out);

// src: GUESS (confidence: low)
struct LuaMsg_00706390
{
    // src: GUESS (confidence: low)
    char m_b00;
};

// src: GUESS (confidence: low) [0x00706390]
int l_CallImmediate_00706390(lua_State* L)
{
    LuaMsg_00706390 msg;
    // The no-op argument check gets the address just past the message (that is what the matching code passes).
    LuaNoOp_0085b020(L, (char*)(&msg + 1));
    LuaHandler_02895798* h = &g_luaHandlers_01893998[g_currentHandler_00668db0].m_handlers[(0x1893de0 - 0x1893998) / 8];
    h->m_fn(&msg, h->m_ctx);
    return 0;
}
