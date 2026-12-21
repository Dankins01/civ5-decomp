// c5d-cflags: -/GL +/GS-
// Sends a message (NetMessage_007c19d0) for the active player, if there is one, with the given values;
// a random number is drawn first and not used.
#include "GameHandle_0042c640.h"

// src: LIB
extern "C" __declspec(dllimport) int __cdecl rand(void);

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

// src: GUESS (confidence: low) [0x009c05b4]
class NetMessage_007c19d0 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low) [0x007c19d0]
    NetMessage_007c19d0(int iArg0, bool bArg1, int iArg2, bool bArg3);
    // src: GUESS (confidence: low)
    virtual void Unused0();

    // src: GUESS (confidence: low)
    int m_i30;
    // src: GUESS (confidence: low)
    bool m_b34;
    // src: GUESS (confidence: low)
    char m_pad35[0x3];
    // src: GUESS (confidence: low)
    int m_i38;
    // src: GUESS (confidence: low)
    bool m_b3c;
};

// src: GUESS (confidence: low) [0x007d2370]
bool NetTurnUpdate_007d2370(int arg);

// src: GUESS (confidence: low) [0x006ca990]
void __stdcall SendNetMessage_006ca990(bool bArg0, int iArg1, bool bArg2)
{
    GameObject_0042c640* pGame = CreateHandle_0042c640().Detach();
    int iPlayer = pGame->GetValue0C();
    if (iPlayer != -1)
    {
        rand();
        NetMessage_007c19d0 kMessage(iPlayer, bArg0, iArg1, bArg2);
        NetTurnUpdate_007d2370((int)&kMessage);
        kMessage.Destroy();
    }
    pGame->Release();
}
