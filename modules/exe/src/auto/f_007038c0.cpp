// c5d-cflags: -/EHsc -/GL
#include "MessageHandlers.h"
struct lua_State;
// src: GUESS (confidence: low)
struct Data_007038c0 {
    Data_007038c0() : m_i00(-1), m_i04(-1), m_i08(-1), m_i0C(-1), m_i10(5), m_i14(-1), m_i18(0), m_i1C(0), m_s20(0), m_s22(0), m_c24(2), m_c25(0) {}
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    int m_i0C;  // src: GUESS (confidence: low)
    int m_i10;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
    int m_i18;  // src: GUESS (confidence: low)
    int m_i1C;  // src: GUESS (confidence: low)
    short m_s20;  // src: GUESS (confidence: low)
    short m_s22;  // src: GUESS (confidence: low)
    char m_c24;  // src: GUESS (confidence: low)
    char m_c25;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Message_007038c0 {
    Message_007038c0() : m_iPlayer(0) {}
    int m_iPlayer;  // src: GUESS (confidence: low)
    Data_007038c0 m_kData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006df4d0]
void ReadMessage_007038c0(lua_State* L, Data_007038c0* pkMessage);
// src: GUESS (confidence: low) [0x007038c0]
int Lua_Send_007038c0(lua_State* L)
{
    Message_007038c0 kMessage;
    ReadMessage_007038c0(L, &kMessage.m_kData);
    MessageHandler& kHandler = g_kMessageHandlers_02895780.m_akTables[g_kMessageHandlers_02895780.m_iCurrent].m_akHandlers[0x22];
    kHandler.m_pfnHandle(&kMessage, kHandler.m_pContext);
    return 0;
}
