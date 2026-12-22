// src: GUESS (confidence: low) [0x007c04e0]
void CloseAll_007c05f0();
// src: GUESS (confidence: low) [0x02c63dcf]
extern bool g_bFirst_007c05f0;
// src: GUESS (confidence: low) [0x02c63dcb]
extern bool g_bSecond_007c05f0;
// src: GUESS (confidence: low) [0x02c63dcc]
extern bool g_bThird_007c05f0;
// src: GUESS (confidence: low) [0x02c63dcd]
extern bool g_bFourth_007c05f0;

// src: GUESS (confidence: low) [0x007c05f0]
bool Shutdown_007c05f0()
{
    CloseAll_007c05f0();
    g_bFirst_007c05f0 = false;
    g_bSecond_007c05f0 = false;
    g_bThird_007c05f0 = false;
    g_bFourth_007c05f0 = false;
    return false;
}
