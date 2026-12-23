#include "LuaApi.h"
#include "MessageHandlers.h"
// src: GUESS (confidence: low)
struct Part_00704b50 {
    void Clear()
    {
        m_i00 = 0;
        m_i04 = 0;
        m_i08 = 0;
        m_b0C = false;
    }
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    bool m_b0C;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Body_00704b50 {
    Body_00704b50() : m_iA(0), m_iB(0), m_iD(0), m_bE(false)
    {
        m_kPart.Clear();
        m_iId = -1;
    }
    Part_00704b50 m_kPart;  // src: GUESS (confidence: low)
    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
    int m_iId;  // src: GUESS (confidence: low)
    int m_i18;  // src: GUESS (confidence: low)
    int m_iD;  // src: GUESS (confidence: low)
    bool m_bE;  // src: GUESS (confidence: low)
};
void ReadRecord_00704b50(lua_State* L, Body_00704b50* out);
// src: GUESS (confidence: low)
struct LuaMsg_00704b50
{
    LuaMsg_00704b50() : m_00(0) {}
    int m_00;  // src: GUESS (confidence: low)
    Body_00704b50 m_kBody;  // src: GUESS (confidence: low)
};
int LuaDispatch_00704b50(lua_State* L)
{
    LuaMsg_00704b50 msg;
    ReadRecord_00704b50(L, &msg.m_kBody);
    MessageHandler* h = &g_kMessageHandlers_02895780.m_akTables[g_kMessageHandlers_02895780.m_iCurrent].m_akHandlers[86];
    h->m_pfnHandle(&msg, h->m_pContext);
    return 0;
}
