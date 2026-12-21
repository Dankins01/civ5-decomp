#include "LuaApi.h"
#include "MessageHandlers.h"

// src: GUESS (confidence: low)
struct Vector3_006da7d0
{
    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
    // src: GUESS (confidence: low)
    float z;
};

// src: GUESS (confidence: low) [0x006dad70]
void ReadFirstVector3_006dad70(lua_State* L, Vector3_006da7d0& out);

// src: GUESS (confidence: low)
struct LuaMsg_00703460
{
    // src: GUESS (confidence: low)
    int m_00;
    // src: GUESS (confidence: low)
    Vector3_006da7d0 m_kVec;
};

// src: GUESS (confidence: low) [0x00703460]
int l_CallImmediate_00703460(lua_State* L)
{
    LuaMsg_00703460 msg;
    msg.m_00 = 0;
    msg.m_kVec.x = 0.0f;
    msg.m_kVec.y = 0.0f;
    msg.m_kVec.z = 0.0f;
    ReadFirstVector3_006dad70(L, msg.m_kVec);
    MessageHandler* h = &g_kMessageHandlers_02895780.m_akTables[g_kMessageHandlers_02895780.m_iCurrent].m_akHandlers[129];
    h->m_pfnHandle(&msg, h->m_pContext);
    return 0;
}
