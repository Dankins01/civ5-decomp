// c5d-cflags: -/EHsc -/GL
// Starts the game's network: looks for "nosteam" on the command line and makes the host.
#include <string.h>

// src: EXE [0x0093e148]
extern const char g_szFile_0093e148[];
// src: GUESS (confidence: medium) [0x0045e0a0]
void* __cdecl operator new(unsigned int uiSize, int iAlign, const char* szFile, int iLine, int iPool, int iSub);
// src: GUESS (confidence: low) [0x02c712e1]
extern bool g_bNoSteam_02c712e1;
// src: GUESS (confidence: low) [0x007d3440]
char* GetData_007d3440();
// src: GUESS (confidence: low)
class Settings_007d6960
{
public:
    // src: GUESS (confidence: low) [0x007d6960]
    Settings_007d6960(int iData);

    int m_ai00[0x104];  // src: GUESS (confidence: low)
};
struct Host_004976c0;
// src: GUESS (confidence: low) [0x02c712e4]
extern Host_004976c0* g_pHost_004976c0;
// src: GUESS (confidence: low)
class App_00492ab0
{
public:
    // src: GUESS (confidence: low) [0x00492ab0]
    int StartNetwork(const char* szCommandLine);
};
int App_00492ab0::StartNetwork(const char* szCommandLine)
{
    if (szCommandLine && strstr(szCommandLine, "nosteam"))
        g_bNoSteam_02c712e1 = true;
    else
        g_bNoSteam_02c712e1 = false;
    int iData = (int)GetData_007d3440();
    g_pHost_004976c0 = (Host_004976c0*)new (1, g_szFile_0093e148, 0x137, 2, 0) Settings_007d6960(iData);
    return 1;
}
