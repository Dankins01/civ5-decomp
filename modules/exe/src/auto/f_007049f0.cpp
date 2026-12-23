#include "LuaApi.h"
#include "MessageHandlers.h"
// src: GUESS (confidence: low)
struct Body_007049f0 {
    Body_007049f0() : m_iId(-1), m_i04(0), m_i08(0), m_i0C(0), m_i10(0), m_b14(false), m_b15(false) {}
    int m_iId;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    int m_i0C;  // src: GUESS (confidence: low)
    int m_i10;  // src: GUESS (confidence: low)
    bool m_b14;  // src: GUESS (confidence: low)
    bool m_b15;  // src: GUESS (confidence: low)
};
void ReadRecord_007049f0(lua_State* L, Body_007049f0* out);
// src: GUESS (confidence: low)
struct LuaMsg_007049f0
{
    LuaMsg_007049f0() : m_00(0) {}
    int m_00;  // src: GUESS (confidence: low)
    Body_007049f0 m_kBody;  // src: GUESS (confidence: low)
};
int LuaDispatch_007049f0(lua_State* L)
{
    LuaMsg_007049f0 msg;
    ReadRecord_007049f0(L, &msg.m_kBody);
    MessageHandler* h = &g_kMessageHandlers_02895780.m_akTables[g_kMessageHandlers_02895780.m_iCurrent].m_akHandlers[92];
    h->m_pfnHandle(&msg, h->m_pContext);
    return 0;
}
