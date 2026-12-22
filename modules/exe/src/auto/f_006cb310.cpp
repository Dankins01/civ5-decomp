// c5d-cflags: -/GL -/EHsc
// Sends a message (NetMessage_007c0610) for the active player with the given values.
#include "GameHandle_0042c640.h"

// src: GUESS (confidence: low) [0x00a175dc]
class MessageBase_006cb310
{
public:
    // src: GUESS (confidence: low)
    virtual __forceinline ~MessageBase_006cb310() {}
    int m_ai04[11];
};
// src: GUESS (confidence: low)
class NetMessage_007c0610 : public MessageBase_006cb310
{
public:
    // src: GUESS (confidence: low) [0x007c0610]
    NetMessage_007c0610(int iArg0, int iArg1, int iArg2, int iArg3, int iArg4);
    // src: GUESS (confidence: low)
    __forceinline ~NetMessage_007c0610() {}
    int m_ai30[5];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x007d2370]
bool NetTurnUpdate_007d2370(int iMessage);

// src: GUESS (confidence: low)
struct GameRef_006cb310
{
    // src: GUESS (confidence: low)
    __forceinline explicit GameRef_006cb310(GameObject_0042c640* p) : m_p(p) {}
    // src: GUESS (confidence: low)
    __forceinline ~GameRef_006cb310() { m_p->Release(); }
    // src: GUESS (confidence: low)
    __forceinline GameObject_0042c640* operator->() const { return m_p; }
    GameObject_0042c640* m_p;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x006cb310]
void __stdcall SendNetMessage_006cb310(int iArg1, int iArg2, int iArg3, int iArg4)
{
    GameRef_006cb310 pGame(CreateHandle_0042c640().Detach());
    NetMessage_007c0610 kMessage(pGame->GetValue0C(), iArg1, iArg2, iArg3, iArg4);
    NetTurnUpdate_007d2370((int)&kMessage);
}
