// c5d-cflags: -/EHsc -/GL
// For a player slot id (0-63) and an argument, asks that slot's player object for a value
// (its vtable slot 0x27); returns 0 for an out-of-range id.
#include "GameHandle_0042c640.h"

// src: GUESS (confidence: low)
struct PlayerQuery_006c84e0
{
    // src: GUESS (confidence: low)
    int m_iPlayer;
    // src: GUESS (confidence: low)
    int m_iArg;
};

// src: GUESS (confidence: low) [0x006c84e0]
int QueryPlayerValue_006c84e0(const PlayerQuery_006c84e0& kQuery)
{
    if (kQuery.m_iPlayer < 0 || kQuery.m_iPlayer >= 64)
        return 0;
    ObjectRef_0042c640<PlayerObject_0040c140> player(CreateHandle_0040c140(kQuery.m_iPlayer).Detach());
    return player->GetValue9C(kQuery.m_iArg);
}
