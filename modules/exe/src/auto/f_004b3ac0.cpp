// src: GUESS (confidence: low)
// A block of 13 settings that is copied as a whole (0x34 bytes).
struct SettingsBlock_004b3c80
{
    int m_aiValues[13];
};

// src: GUESS (confidence: low) [0x00b4f4b7]
extern bool g_staged_00b4f4b7;
// src: GUESS (confidence: low) [0x00b4f53c]
extern bool g_applied_00b4f53c;
// src: GUESS (confidence: low) [0x00b4f500]
extern int g_staged_00b4f500;
// src: GUESS (confidence: low) [0x00b4f504]
extern int g_applied_00b4f504;
// src: GUESS (confidence: low) [0x00b4f4f8]
extern int g_staged_00b4f4f8;
// src: GUESS (confidence: low) [0x00b4f4fc]
extern int g_applied_00b4f4fc;
// src: GUESS (confidence: low) [0x00b4f4f0]
extern int g_staged_00b4f4f0;
// src: GUESS (confidence: low) [0x00b4f4f4]
extern int g_applied_00b4f4f4;
// src: GUESS (confidence: low) [0x00b4f4e8]
extern int g_staged_00b4f4e8;
// src: GUESS (confidence: low) [0x00b4f4ec]
extern int g_applied_00b4f4ec;
// src: GUESS (confidence: low) [0x00b4f4e0]
extern int g_staged_00b4f4e0;
// src: GUESS (confidence: low) [0x00b4f4e4]
extern int g_applied_00b4f4e4;
// src: GUESS (confidence: low) [0x00b4f4d8]
extern int g_staged_00b4f4d8;
// src: GUESS (confidence: low) [0x00b4f4dc]
extern int g_applied_00b4f4dc;
// src: GUESS (confidence: low) [0x00b4f4d0]
extern int g_staged_00b4f4d0;
// src: GUESS (confidence: low) [0x00b4f4d4]
extern int g_applied_00b4f4d4;
// src: GUESS (confidence: low) [0x00b4f4c8]
extern int g_staged_00b4f4c8;
// src: GUESS (confidence: low) [0x00b4f4cc]
extern int g_applied_00b4f4cc;
// src: GUESS (confidence: low) [0x00b4f4c0]
extern int g_staged_00b4f4c0;
// src: GUESS (confidence: low) [0x00b4f4c4]
extern int g_applied_00b4f4c4;
// src: GUESS (confidence: low) [0x00b4f4b8]
extern int g_staged_00b4f4b8;
// src: GUESS (confidence: low) [0x00b4f4bc]
extern int g_applied_00b4f4bc;
// src: GUESS (confidence: low) [0x00b4f4b5]
extern bool g_staged_00b4f4b5;
// src: GUESS (confidence: low) [0x00b4f4b6]
extern bool g_applied_00b4f4b6;
// src: GUESS (confidence: low) [0x00b4f47b]
extern bool g_staged_00b4f47b;
// src: GUESS (confidence: low) [0x00b4f4b4]
extern bool g_applied_00b4f4b4;
// src: GUESS (confidence: low) [0x00b4f479]
extern bool g_staged_00b4f479;
// src: GUESS (confidence: low) [0x00b4f47a]
extern bool g_applied_00b4f47a;
// src: GUESS (confidence: low) [0x00b4f480]
extern SettingsBlock_004b3c80 g_staged_00b4f480;
// src: GUESS (confidence: low) [0x00b4f508]
extern SettingsBlock_004b3c80 g_applied_00b4f508;

// src: GUESS (confidence: low) [0x004b3ac0]
// Copies the staged display settings into the applied copy.
void ApplyStagedSettings_004b3ac0()
{
    g_applied_00b4f53c = g_staged_00b4f4b7;
    g_applied_00b4f504 = g_staged_00b4f500;
    g_applied_00b4f4fc = g_staged_00b4f4f8;
    g_applied_00b4f4f4 = g_staged_00b4f4f0;
    g_applied_00b4f4ec = g_staged_00b4f4e8;
    g_applied_00b4f4e4 = g_staged_00b4f4e0;
    g_applied_00b4f4dc = g_staged_00b4f4d8;
    g_applied_00b4f4d4 = g_staged_00b4f4d0;
    g_applied_00b4f4cc = g_staged_00b4f4c8;
    g_applied_00b4f4c4 = g_staged_00b4f4c0;
    g_applied_00b4f4bc = g_staged_00b4f4b8;
    g_applied_00b4f4b6 = g_staged_00b4f4b5;
    g_applied_00b4f4b4 = g_staged_00b4f47b;
    g_applied_00b4f47a = g_staged_00b4f479;
    g_applied_00b4f508 = g_staged_00b4f480;
}
