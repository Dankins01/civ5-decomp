// c5d-cflags: -/GL
// Sends a message (NetMessage_007bf1f0) made from the game object's two values at slots 3 and 5
// (GetValue0C, GetValue14).
#include "GameHandle_0042c640.h"

// src: GUESS (confidence: low)
class Unk_00b859ac
{
public:
    // src: GUESS (confidence: low) [0x00422ed0]
    Unk_00b859ac(int iType);
    // src: GUESS (confidence: low)
    virtual void Unused0();

    // src: GUESS (confidence: low)
    bool m_b04;
    // src: GUESS (confidence: low)
    bool m_b05;
    // src: GUESS (confidence: low)
    int m_i08;
    // src: GUESS (confidence: low)
    int m_i0c;
    // src: GUESS (confidence: low)
    int m_iType;
    // src: GUESS (confidence: low)
    int m_i14;
    // src: GUESS (confidence: low)
    int m_i18;
    // src: GUESS (confidence: low)
    int m_i1c;
    // src: GUESS (confidence: low)
    int m_i20;
    // src: GUESS (confidence: low)
    int m_i24;
    // src: GUESS (confidence: low)
    int m_i28;
    // src: GUESS (confidence: low)
    bool m_b2c;

    // src: GUESS (confidence: low) [0x007bfbb0]
    void Destroy();
};

// src: GUESS (confidence: low)
class NetMessage_007bf1f0 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low) [0x007bf1f0]
    NetMessage_007bf1f0(int a0, int a1);
    // src: GUESS (confidence: low)
    virtual void Unused0();

    // src: GUESS (confidence: low)
    int m_ai30[2];
};

// src: GUESS (confidence: low)
class NetSlotMessage_007c5ff0;

// src: GUESS (confidence: low)
class Host_005e88c0
{
public:
    // src: GUESS (confidence: low) [0x007d3080]
    void Send(NetSlotMessage_007c5ff0* message);
};

// src: GUESS (confidence: low) [0x02c712e4]
extern Host_005e88c0* g_netHost_02c712e4;

// src: GUESS (confidence: low) [0x006cbff0]
void __stdcall SendNetMessage_006cbff0()
{
    GameObject_0042c640* pGame = CreateHandle_0042c640().Detach();
    int iValue0C = pGame->GetValue0C();
    int iValue14 = pGame->GetValue14();
    NetMessage_007bf1f0 kMessage(iValue0C, iValue14);
    g_netHost_02c712e4->Send((NetSlotMessage_007c5ff0*)&kMessage);
    kMessage.Destroy();
    pGame->Release();
}
