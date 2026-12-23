#pragma once

// src: EXE 0x100585f60
struct UIManager
{
    // src: GUESS (confidence: high)
    unsigned char beforeModifiers[0xc60];
    // src: GUESS 0x100585f60 (confidence: high)
    unsigned short modifiers;
};

// src: EXE 0x1038af098
extern UIManager* g_pUIManager;
