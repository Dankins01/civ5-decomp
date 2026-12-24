#pragma once

namespace cvOptionsManager {
// Partial layout of the options store read by CvDLLUtility.
// src: GUESS (confidence: medium)
struct GameOptions
{
    // src: GUESS (confidence: high)
    int tutorialLevel;
    // src: GUESS (confidence: high)
    unsigned char beforeInterrupts[0x38 - 4];
    // src: GUESS (confidence: high)
    bool advisorBadAttackInterrupt;
    // src: GUESS (confidence: high)
    bool advisorCityAttackInterrupt;
};

// src: EXE 0x102a825a8
extern GameOptions g_GameOptionsStore;
}
