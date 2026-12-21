// c5d-cflags: -/GL
// Sends a message (NetMessage_007bfb90) for the active player, if there is one, with the given values.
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

// src: GUESS (confidence: low) [0x009c0078]
class NetMessage_007bfb90 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low) [0x007bfb90]
    NetMessage_007bfb90(int iArg0);
    // src: GUESS (confidence: low)
    virtual void Unused0();

    // src: GUESS (confidence: low)
    int m_i30;
};

// src: GUESS (confidence: low) [0x007d2370]
bool NetTurnUpdate_007d2370(int arg);

// src: GUESS (confidence: low) [0x006cb4c0]
void __stdcall SendNetMessage_006cb4c0()
{
    GameObject_0042c640* pGame = CreateHandle_0042c640().Detach();
    int iPlayer = pGame->GetValue0C();
    if (iPlayer != -1)
    {
        NetMessage_007bfb90 kMessage(iPlayer);
        NetTurnUpdate_007d2370((int)&kMessage);
        kMessage.Destroy();
    }
    pGame->Release();
}
