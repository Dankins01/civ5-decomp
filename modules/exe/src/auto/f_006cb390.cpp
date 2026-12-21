// c5d-cflags: -/GL
// Sends a message (NetMessage_007bf260) with the game's two values (slots 0x0c and 0x14).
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
class FlaggedMessage_00422ed0 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    FlaggedMessage_00422ed0(int iType) : Unk_00b859ac(iType) { m_b04 = true; }
};

// src: GUESS (confidence: low) [0x009bff10]
class NetMessage_007bf260 : public FlaggedMessage_00422ed0
{
public:
    // src: GUESS (confidence: low) [0x007bf260]
    NetMessage_007bf260(int iArg0, int iArg1);
    // src: GUESS (confidence: low)
    virtual void Unused0();

    // src: GUESS (confidence: low)
    int m_i30;
    // src: GUESS (confidence: low)
    int m_i34;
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

// src: GUESS (confidence: low) [0x006cb390]
void __stdcall SendNetMessage_006cb390()
{
    GameObject_0042c640* pGame = CreateHandle_0042c640().Detach();
    {
        NetMessage_007bf260 kMessage(pGame->GetValue0C(), pGame->GetValue14());
        g_netHost_02c712e4->Send((NetSlotMessage_007c5ff0*)&kMessage);
        kMessage.Destroy();
    }
    pGame->Release();
}
