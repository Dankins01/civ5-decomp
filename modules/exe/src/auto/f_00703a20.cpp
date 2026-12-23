// c5d-cflags: -/EHsc -/GL
#include "MessageHandlers.h"
struct lua_State;
// src: GUESS (confidence: low)
struct Data_00703a20 {
    Data_00703a20() : m_s00(0), m_s02(0), m_i04(-1), m_i08(-1), m_i0C(-1) {}
    short m_s00;  // src: GUESS (confidence: low)
    short m_s02;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    int m_i0C;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Message_00703a20 {
    Message_00703a20() : m_iPlayer(0) {}
    int m_iPlayer;  // src: GUESS (confidence: low)
    Data_00703a20 m_kData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006df600]
void ReadMessage_00703a20(lua_State* L, Data_00703a20* pkMessage);
// src: GUESS (confidence: low) [0x00703a20]
int Lua_Send_00703a20(lua_State* L)
{
    Message_00703a20 kMessage;
    ReadMessage_00703a20(L, &kMessage.m_kData);
    MessageHandler& kHandler = g_kMessageHandlers_02895780.m_akTables[g_kMessageHandlers_02895780.m_iCurrent].m_akHandlers[0x28];
    kHandler.m_pfnHandle(&kMessage, kHandler.m_pContext);
    return 0;
}
