// Calls slot 0x3e (byte offset 0xf8) on the active player's object, if there is one.
// Same shape as SetActivePlayerValue_00667670.
#include "GameHandle_0042c640.h"

// src: GUESS (confidence: low) [0x00667740]
void __stdcall ActivePlayerDoActionF8_00667740()
{
    GameObject_0042c640* game = CreateHandle_0042c640().Detach();
    PlayerObject_0040c140* player = CreateHandle_0040c140(game->GetValue0C()).Detach();
    if (player)
    {
        player->DoActionF8();
        player->Release();
    }
    game->Release();
}
