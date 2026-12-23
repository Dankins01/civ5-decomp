// c5d-cflags: -/GL -/EHsc
#include "GameHandle_0042c640.h"
// src: GUESS (confidence: low)
class MessageBase_006caf90
{
public:
    virtual __forceinline ~MessageBase_006caf90() {}
    int m_ai04[11];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class NetMessage_007c1e80 : public MessageBase_006caf90
{
public:
    NetMessage_007c1e80(int iArg0, int iArg1, int iArg2);
    __forceinline ~NetMessage_007c1e80() {}
    int m_ai30[3];  // src: GUESS (confidence: low)
};
bool NetTurnUpdate_007d2370(int iMessage);
// src: GUESS (confidence: low)
struct GameRef_006caf90
{
    __forceinline explicit GameRef_006caf90(GameObject_0042c640* p) : m_p(p) {}
    __forceinline ~GameRef_006caf90() { m_p->Release(); }
    __forceinline GameObject_0042c640* operator->() const { return m_p; }
    GameObject_0042c640* m_p;  // src: GUESS (confidence: low)
};
void __stdcall SendNetMessage_006caf90(int iArg1, int iArg2)
{
    if (iArg1 == -1)
        return;
    GameRef_006caf90 pGame(CreateHandle_0042c640().Detach());
    NetMessage_007c1e80 kMessage(pGame->GetValue0C(), iArg1, iArg2);
    NetTurnUpdate_007d2370((int)&kMessage);
}
