// Sends an empty message to one handler slot of the current queue's handler table.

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
struct LuaHandlerTable_02895518
{
    // src: GUESS (confidence: low)
    LuaHandler_02895798 m_handlers[0x10];
};

// src: GUESS (confidence: low) [0x02895500]
extern int g_queueIdx_02895500;
// src: GUESS (confidence: low) [0x02895518]
extern LuaHandlerTable_02895518 g_luaHandlers_02895518[];

// src: GUESS (confidence: low) [0x0085b020]
void LuaNoOp_0085b020(void* L, char* out);

// src: GUESS (confidence: low)
struct LuaMsg_00702a00
{
    // src: GUESS (confidence: low)
    char m_b00;
};

// src: GUESS (confidence: low) [0x00702a00]
int l_CallImmediate_00702a00(lua_State* L)
{
    LuaMsg_00702a00 msg;
    // The no-op argument check gets the address just past the message (that is what the matching
    // code passes).
    LuaNoOp_0085b020(L, (char*)(&msg + 1));
    LuaHandler_02895798* h = &g_luaHandlers_02895518[g_queueIdx_02895500].m_handlers[1];
    h->m_fn(&msg, h->m_ctx);
    return 0;
}
