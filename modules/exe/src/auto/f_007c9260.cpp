#include "GameHandle_0042c640.h"

// src: GUESS (confidence: low) [0x00b29da8]
extern int g_netValue_00b29da8;

// src: GUESS (confidence: low) [0x007c9260]
bool NetValueMatches_007c9260()
{
    GameObject_0042c640* game = CreateHandle_0042c640().Detach();
    bool result = g_netValue_00b29da8 == game->GetValue14();
    game->Release();
    return result;
}
