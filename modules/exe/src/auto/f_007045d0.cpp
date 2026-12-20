// Reads a message from Lua and sends it to one handler slot of the current context.
#include "LuaApi.h"

// src: GUESS (confidence: low)
struct LuaHandler_007045d0
{
    // src: GUESS (confidence: low)
    void (*m_pfnHandle)(void* pMessage, void* pContext);
    // src: GUESS (confidence: low)
    void* m_pContext;
};

// src: GUESS (confidence: low)
struct LuaHandlerTable_007045d0
{
    // src: GUESS (confidence: low)
    LuaHandler_007045d0 m_akHandlers[0xc0];
};

// src: GUESS (confidence: low) [0x02895780]
extern int g_iContext_007045d0;
// src: GUESS (confidence: low) [0x02895798]
extern LuaHandlerTable_007045d0 g_akHandlers_007045d0[];

// src: GUESS (confidence: low)
struct Data_007045d0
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
    // src: GUESS (confidence: low)
    int m_i18;
    // src: GUESS (confidence: low)
    int m_i1c;

    Data_007045d0() : m_i00(0), m_i04(-1), m_i08(0), m_i0c(0), m_i10(0), m_i14(-1), m_i18(-1), m_i1c(-1) {}
};

// src: GUESS (confidence: low)
struct Message_007045d0
{
    // src: GUESS (confidence: low)
    int m_iId;
    // src: GUESS (confidence: low)
    Data_007045d0 m_kData;

    Message_007045d0() : m_iId(0) {}
};

// src: GUESS (confidence: low) [0x006dc370]
void ReadMessage_007045d0(lua_State* L, Data_007045d0* pData);

// src: GUESS (confidence: low) [0x007045d0]
int l_CallImmediate_007045d0(lua_State* L)
{
    Message_007045d0 kMessage;
    ReadMessage_007045d0(L, &kMessage.m_kData);
    LuaHandler_007045d0* pHandler = &g_akHandlers_007045d0[g_iContext_007045d0].m_akHandlers[70];
    pHandler->m_pfnHandle(&kMessage, pHandler->m_pContext);
    return 0;
}
