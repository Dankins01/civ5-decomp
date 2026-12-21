#include "LuaApi.h"
#include "MessageHandlers.h"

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
    MessageHandler* h = &g_kMessageHandlers_02895780.m_akTables[g_kMessageHandlers_02895780.m_iCurrent].m_akHandlers[146];
    h->m_pfnHandle(&msg, h->m_pContext);
    return 0;
}
