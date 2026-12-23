// c5d-cflags: -/GL
#include "LuaApi.h"
#include "MessageHandlers.h"
// src: GUESS (confidence: low)
struct Data_00704330 {
    Data_00704330()
        : m_i00(0), m_i04(-1), m_i08(0), m_i0C(0), m_i10(0), m_f14(0.0f), m_f18(1.0f), m_f1C(0.0f), m_f20(1.0f),
          m_f24(0.8f), m_f28(0.0f), m_f2C(0.8f), m_f30(1.0f), m_i34(0), m_i38(0), m_i3C(0), m_i40(-1), m_i44(-1),
          m_i48(-1), m_f4C(0.0f), m_i50(-1), m_uc54(2), m_b55(false), m_b56(true), m_b57(false), m_b58(true), m_b59(false)
    {
    }
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    int m_i0C;  // src: GUESS (confidence: low)
    int m_i10;  // src: GUESS (confidence: low)
    float m_f14;  // src: GUESS (confidence: low)
    float m_f18;  // src: GUESS (confidence: low)
    float m_f1C;  // src: GUESS (confidence: low)
    float m_f20;  // src: GUESS (confidence: low)
    float m_f24;  // src: GUESS (confidence: low)
    float m_f28;  // src: GUESS (confidence: low)
    float m_f2C;  // src: GUESS (confidence: low)
    float m_f30;  // src: GUESS (confidence: low)
    int m_i34;  // src: GUESS (confidence: low)
    int m_i38;  // src: GUESS (confidence: low)
    int m_i3C;  // src: GUESS (confidence: low)
    int m_i40;  // src: GUESS (confidence: low)
    int m_i44;  // src: GUESS (confidence: low)
    int m_i48;  // src: GUESS (confidence: low)
    float m_f4C;  // src: GUESS (confidence: low)
    int m_i50;  // src: GUESS (confidence: low)
    unsigned char m_uc54;  // src: GUESS (confidence: low)
    bool m_b55;  // src: GUESS (confidence: low)
    bool m_b56;  // src: GUESS (confidence: low)
    bool m_b57;  // src: GUESS (confidence: low)
    bool m_b58;  // src: GUESS (confidence: low)
    bool m_b59;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Message_00704330 {
    Message_00704330() : m_iKind(0) {}
    int m_iKind;  // src: GUESS (confidence: low)
    Data_00704330 m_kData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006df7e0]
void ReadData_00704330(lua_State* L, Data_00704330* pkData);
// src: GUESS (confidence: low) [0x00704330]
int l_Send_00704330(lua_State* L)
{
    Message_00704330 kMessage;
    ReadData_00704330(L, &kMessage.m_kData);
    MessageHandler* pkHandler = &g_kMessageHandlers_02895780.m_akTables[g_kMessageHandlers_02895780.m_iCurrent].m_akHandlers[69];
    pkHandler->m_pfnHandle(&kMessage, pkHandler->m_pContext);
    return 0;
}
