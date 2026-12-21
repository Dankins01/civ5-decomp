// src: GUESS (confidence: low)
struct CursorWindow_00494d50 {
    void UpdateCursorClip();  // src: GUESS (confidence: low) [0x00494d50]
};

// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0 : CursorWindow_00494d50 {
};

// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;

// src: GUESS (confidence: low)
struct Record_004b44a0 {
    Record_004b44a0& operator=(const Record_004b44a0& kOther);  // src: GUESS (confidence: low) [0x004b44a0]
};

// The settings in use, and the defaults they go back to.
// src: GUESS (confidence: low) [0x00b4f6e8]
extern Record_004b44a0 g_kSettings_004b4680;
// src: GUESS (confidence: low) [0x00b4f5e0]
extern Record_004b44a0 g_kDefaultSettings_004b4680;

// src: GUESS (confidence: low) [0x004b4680]
void ResetSettings_004b4680() {
    g_kSettings_004b4680 = g_kDefaultSettings_004b4680;
    g_pEngineOwner_0076c1c0->UpdateCursorClip();
}
