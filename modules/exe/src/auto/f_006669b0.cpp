// c5d-cflags: -/EHsc
// Stores a value on this panel when the active player allows it: its flag at 0x58 is set, or
// the pre-game object's flag at 0xd4 is clear.
#include "GameHandle_0042c640.h"

// src: GUESS (confidence: low)
class Panel_006669b0
{
public:
    // src: GUESS (confidence: low) [0x006669b0]
    void SetValueIfAllowed(int iValue);

    char m_pad000[0x1d4];
    // src: GUESS (confidence: low)
    int m_iValue;                       // +0x1d4
};

void Panel_006669b0::SetValueIfAllowed(int iValue)
{
    GameObject_0042c640* game = CreateHandle_0042c640().Detach();
    PlayerObject_0040c140* player = CreateHandle_0040c140(game->GetValue0C()).Detach();
    if (player)
    {
        if (player->GetFlag58() || !CreateHandle_004455d0()->GetFlagD4())
            m_iValue = iValue;
        player->Release();
    }
    game->Release();
}
