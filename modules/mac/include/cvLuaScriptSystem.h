#pragma once

// Partial layout for the engine utility tuner queries.
// src: EXE 0x100764c90
struct cvLuaScriptSystem
{
    // src: EXE 0x102a7bcf0
    static cvLuaScriptSystem* ms_apSingletonInstance;

    // src: GUESS (confidence: high)
    unsigned char beforeTuner[0xd0];
    // src: GUESS (confidence: high)
    unsigned char tunerConnected;
    // src: GUESS (confidence: high)
    unsigned char unknownD1;
    // src: GUESS (confidence: high)
    unsigned char tunerEverConnected;
};
