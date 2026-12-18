// Sends a message (NetMessage_007c1ce0) for the active player, if there is one, with the given values.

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
};

// src: GUESS (confidence: low) [0x009c0668]
class NetMessage_007c1ce0 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low) [0x007c1ce0]
    NetMessage_007c1ce0(int iArg0, int iArg1, int iArg2, int iArg3, int iArg4, int iArg5, bool bArg6);
    // src: GUESS (confidence: low)
    virtual void Unused0();

    // src: GUESS (confidence: low)
    int m_i30;
    // src: GUESS (confidence: low)
    int m_i34;
    // src: GUESS (confidence: low)
    int m_i38;
    // src: GUESS (confidence: low)
    int m_i3c;
    // src: GUESS (confidence: low)
    int m_i40;
    // src: GUESS (confidence: low)
    int m_i44;
    // src: GUESS (confidence: low)
    bool m_b48;
};

// src: GUESS (confidence: low) [0x007d2370]
bool NetTurnUpdate_007d2370(int arg);

// src: GUESS (confidence: low) [0x006caea0]
void __stdcall SendNetMessage_006caea0(int iArg0, int iArg1, int iArg2, int iArg3, int iArg4, bool bArg5)
{
    GameObject_0042c640* pGame = CreateHandle_0042c640().Detach();
    int iPlayer = pGame->GetValue0C();
    if (iPlayer != -1)
    {
        NetMessage_007c1ce0 kMessage(iPlayer, iArg0, iArg1, iArg2, iArg3, iArg4, bArg5);
        NetTurnUpdate_007d2370((int)&kMessage);
    }
    pGame->Release();
}
