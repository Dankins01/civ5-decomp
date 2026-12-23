// c5d-cflags: -/EHsc -/GL
#include "MessageHandlers.h"
struct lua_State;
// src: GUESS (confidence: low)
struct Message_00707b80 {
    Message_00707b80() : m_i00(0), m_i04(-1), m_i08(0), m_i0C(0), m_i10(0), m_i14(-1), m_f18(0.0f), m_f1C(0.0f), m_f20(0.0f), m_f24(0.0f) {}
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    int m_i0C;  // src: GUESS (confidence: low)
    int m_i10;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
    float m_f18;  // src: GUESS (confidence: low)
    float m_f1C;  // src: GUESS (confidence: low)
    float m_f20;  // src: GUESS (confidence: low)
    float m_f24;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006e06a0]
void ReadMessage_00707b80(lua_State* L, Message_00707b80* pkMessage);
// src: GUESS (confidence: low) [0x00707b80]
int Lua_Send_00707b80(lua_State* L)
{
    Message_00707b80 kMessage;
    ReadMessage_00707b80(L, &kMessage);
    MessageHandler& kHandler = g_kMessageHandlers_01893980.m_akTables[g_kMessageHandlers_01893980.m_iCurrent].m_akHandlers[0x49];
    kHandler.m_pfnHandle(&kMessage, kHandler.m_pContext);
    return 0;
}
