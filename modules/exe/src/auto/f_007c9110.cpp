#include "GameHandle_0042c640.h"

// src: GUESS (confidence: low) [0x00b29da4]
extern int g_netValue_00b29da4;

// src: GUESS (confidence: low) [0x007c9110]
bool NetValueMatches_007c9110()
{
    GameObject_0042c640* game = CreateHandle_0042c640().Detach();
    bool result = g_netValue_00b29da4 == game->GetValue14();
    game->Release();
    return result;
}
