// Reads one argument from Lua and sends it as the message to one handler slot of the current
// context's handler table.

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

// src: GUESS (confidence: low) [0x006dbf40]
void GetLuaInt_00599900(lua_State* L, int* pValue);

// src: GUESS (confidence: low) [0x00706890]
int l_CallImmediate_00706890(lua_State* L)
{
    int value;
    GetLuaInt_00599900(L, &value);
    LuaHandler_02895798* h = &g_luaHandlers_01893998[g_currentHandler_00668db0].m_handlers[(0x1893e30 - 0x1893998) / 8];
    h->m_fn(&value, h->m_ctx);
    return 0;
}
