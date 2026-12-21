// c5d-cflags: +/GS-
#include "LuaApi.h"
#include "MessageHandlers.h"

// src: GUESS (confidence: low)
struct Entry_00438ce0
{
    int m_id;
    char m_szName[64];
};

// src: GUESS (confidence: low) [0x006dced0]
void Lua_ReadEntry_00438ce0(lua_State* L, Entry_00438ce0* out);

// src: GUESS (confidence: low) [0x00702c10]
int LuaDispatch_00702c10(lua_State* L)
{
    Entry_00438ce0 msg;
    msg.m_id = -1;
    msg.m_szName[0] = 0;
    Lua_ReadEntry_00438ce0(L, &msg);
    MessageHandler* h = &g_kMessageHandlers_02894a00.m_akTables[g_kMessageHandlers_02894a00.m_iCurrent].m_akHandlers[36];
    h->m_pfnHandle(&msg, h->m_pContext);
    return 0;
}
