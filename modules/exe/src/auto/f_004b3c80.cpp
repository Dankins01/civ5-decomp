// src: GUESS (confidence: low)
// A block of 13 settings that is copied as a whole (0x34 bytes).
struct SettingsBlock_004b3c80
{
    int m_aiValues[13];
};

// src: GUESS (confidence: low) [0x00c16539]
extern bool g_pending_00c16539;
// src: GUESS (confidence: low) [0x00b4f4b7]
extern bool g_staged_00b4f4b7;
// src: GUESS (confidence: low) [0x00c16550]
extern int g_pending_00c16550;
// src: GUESS (confidence: low) [0x00b4f500]
extern int g_staged_00b4f500;
// src: GUESS (confidence: low) [0x00c1654c]
extern int g_pending_00c1654c;
// src: GUESS (confidence: low) [0x00b4f4f8]
extern int g_staged_00b4f4f8;
// src: GUESS (confidence: low) [0x00c16548]
extern int g_pending_00c16548;
// src: GUESS (confidence: low) [0x00b4f4f0]
extern int g_staged_00b4f4f0;
// src: GUESS (confidence: low) [0x00c16544]
extern int g_pending_00c16544;
// src: GUESS (confidence: low) [0x00b4f4e8]
extern int g_staged_00b4f4e8;
// src: GUESS (confidence: low) [0x00c16524]
extern int g_pending_00c16524;
// src: GUESS (confidence: low) [0x00b4f4e0]
extern int g_staged_00b4f4e0;
// src: GUESS (confidence: low) [0x00c16520]
extern int g_pending_00c16520;
// src: GUESS (confidence: low) [0x00b4f4d8]
extern int g_staged_00b4f4d8;
// src: GUESS (confidence: low) [0x00c1651c]
extern int g_pending_00c1651c;
// src: GUESS (confidence: low) [0x00b4f4d0]
extern int g_staged_00b4f4d0;
// src: GUESS (confidence: low) [0x00c16518]
extern int g_pending_00c16518;
// src: GUESS (confidence: low) [0x00b4f4c8]
extern int g_staged_00b4f4c8;
// src: GUESS (confidence: low) [0x00c16540]
extern int g_pending_00c16540;
// src: GUESS (confidence: low) [0x00b4f4c0]
extern int g_staged_00b4f4c0;
// src: GUESS (confidence: low) [0x00c1650c]
extern int g_pending_00c1650c;
// src: GUESS (confidence: low) [0x00b4f4b8]
extern int g_staged_00b4f4b8;
// src: GUESS (confidence: low) [0x00c16531]
extern bool g_pending_00c16531;
// src: GUESS (confidence: low) [0x00b4f4b5]
extern bool g_staged_00b4f4b5;
// src: GUESS (confidence: low) [0x00c164d0]
extern void* g_pending_00c164d0;
// src: GUESS (confidence: low) [0x00b4f47b]
extern bool g_staged_00b4f47b;
// src: GUESS (confidence: low) [0x00c16530]
extern bool g_pending_00c16530;
// src: GUESS (confidence: low) [0x00b4f479]
extern bool g_staged_00b4f479;
// src: GUESS (confidence: low) [0x00c16490]
extern SettingsBlock_004b3c80 g_pending_00c16490;
// src: GUESS (confidence: low) [0x00b4f480]
extern SettingsBlock_004b3c80 g_staged_00b4f480;

// src: GUESS (confidence: low) [0x004b3c80]
// Copies the pending display settings into the staged copy.
void StagePendingSettings_004b3c80()
{
    g_staged_00b4f4b7 = g_pending_00c16539;
    g_staged_00b4f500 = g_pending_00c16550;
    g_staged_00b4f4f8 = g_pending_00c1654c;
    g_staged_00b4f4f0 = g_pending_00c16548;
    g_staged_00b4f4e8 = g_pending_00c16544;
    g_staged_00b4f4e0 = g_pending_00c16524;
    g_staged_00b4f4d8 = g_pending_00c16520;
    g_staged_00b4f4d0 = g_pending_00c1651c;
    g_staged_00b4f4c8 = g_pending_00c16518;
    g_staged_00b4f4c0 = g_pending_00c16540;
    g_staged_00b4f4b8 = g_pending_00c1650c;
    g_staged_00b4f4b5 = g_pending_00c16531;
    g_staged_00b4f47b = g_pending_00c164d0 != 0;
    g_staged_00b4f479 = g_pending_00c16530;
    g_staged_00b4f480 = g_pending_00c16490;
}
