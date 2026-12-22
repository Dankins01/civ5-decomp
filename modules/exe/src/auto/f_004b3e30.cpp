// c5d-cflags: -/GL
// Turns off rendering features that don't work with the graphics card or driver, noting each one in the log.

// src: GUESS (confidence: low) [0x004b3d80]
int GetDriverWorkarounds_004b3d80();
// src: GUESS (confidence: low) [0x00422eb0]
bool Log_00422eb0(int iLevel, const char* szFormat, ...);

// src: GUESS (confidence: low) [0x00c16499]
extern bool g_flagC_004b5060;
// src: GUESS (confidence: low) [0x00c164c2]
extern bool g_pending_00c164c2;
// src: GUESS (confidence: low) [0x00c164c1]
extern bool g_bOldDecompress_00c164c1;
// src: GUESS (confidence: low) [0x00c16533]
extern bool g_bAllowRebase_00c16533;
// src: GUESS (confidence: low) [0x00c16524]
extern int g_pending_00c16524;
// src: GUESS (confidence: low) [0x00c164d4]
extern int g_iTerrainBlending_00c164d4;

// src: GUESS (confidence: low) [0x004b3e30]
void ApplyDriverWorkarounds_004b3e30()
{
    int iFlags = GetDriverWorkarounds_004b3d80();
    if (iFlags & 1)
    {
        Log_00422eb0(0, "HW/driver workaround: Forcing off GPU decompress");
        g_flagC_004b5060 = false;
        g_pending_00c164c2 = false;
    }
    if (iFlags & 2)
    {
        Log_00422eb0(0, "HW/driver workaround: Forcing older GPU decompress codepath");
        g_bOldDecompress_00c164c1 = true;
    }
    if (iFlags & 4)
    {
        Log_00422eb0(0, "HW/driver workaround: Disallowing CB rebase");
        g_bAllowRebase_00c16533 = false;
    }
    if ((iFlags & 8) && g_pending_00c16524 == 1)
    {
        Log_00422eb0(0, "HW/driver workaround: Disabling GPU terrain weight blending");
        g_iTerrainBlending_00c164d4 = 0;
    }
}
