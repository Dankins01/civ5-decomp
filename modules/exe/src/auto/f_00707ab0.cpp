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

// src: GUESS (confidence: low)
struct Record_006dca10
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    int m_i04;
    // src: GUESS (confidence: low)
    int m_i08;
    // src: GUESS (confidence: low)
    int m_i0c;
    // src: GUESS (confidence: low)
    int m_i10;
    // src: GUESS (confidence: low)
    int m_i14;
};

// src: GUESS (confidence: low) [0x006dca10]
void ReadLuaRecord_006dca10(lua_State* L, Record_006dca10* pRecord);

// src: GUESS (confidence: low)
struct LuaMsg_00707ab0
{
    // src: GUESS (confidence: low)
    Record_006dca10 m_kRecord;
    // src: GUESS (confidence: low)
    int m_18;
};

// src: GUESS (confidence: low) [0x00707ab0]
int l_CallImmediate_00707ab0(lua_State* L)
{
    LuaMsg_00707ab0 msg;
    msg.m_kRecord.m_i00 = 0;
    msg.m_kRecord.m_i04 = -1;
    msg.m_kRecord.m_i08 = 0;
    msg.m_kRecord.m_i0c = 0;
    msg.m_kRecord.m_i10 = 0;
    msg.m_kRecord.m_i14 = -1;
    msg.m_18 = 0;
    ReadLuaRecord_006dca10(L, &msg.m_kRecord);
    LuaHandler_02895798* h = &g_luaHandlers_01893998[g_currentHandler_00668db0].m_handlers[70];
    h->m_fn(&msg, h->m_ctx);
    return 0;
}
