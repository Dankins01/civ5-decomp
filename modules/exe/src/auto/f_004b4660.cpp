// src: GUESS (confidence: low)
struct CursorWindow_00494d50 {
    void UpdateCursorClip();  // src: GUESS (confidence: low) [0x00494d50]
};

// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0 : CursorWindow_00494d50 {
};

// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;

// src: GUESS (confidence: low) [0x00b4f708]
extern int g_iBindMouseMode_00494d50;

// Sets how the mouse is held to the window and applies it.
// src: GUESS (confidence: low) [0x004b4660]
void SetBindMouseMode_004b4660(int mode) {
    g_iBindMouseMode_00494d50 = mode;
    g_pEngineOwner_0076c1c0->UpdateCursorClip();
}
