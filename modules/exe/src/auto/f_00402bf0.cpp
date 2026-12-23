typedef void (*Hook_00402bf0)(void*, void*, void*, int);
// src: GUESS (confidence: low) [0x00402670]
unsigned int LockByte_00402bf0(unsigned char& ucLock);
// src: GUESS (confidence: low) [0x004072a0]
int Probe_00402bf0();
// src: GUESS (confidence: low) [0x05f0069f]
extern unsigned char g_ucLock_00402bf0;
// src: GUESS (confidence: low) [0x05f0069d]
extern bool g_bReady_00402bf0;
// src: GUESS (confidence: low) [0x05f0069e]
extern bool g_bFound_00402bf0;
// src: GUESS (confidence: low) [0x00b42068]
extern Hook_00402bf0 g_pfnHook_00402bf0;
// src: GUESS (confidence: low) [0x06027560]
extern int g_iA_00402bf0;
// src: GUESS (confidence: low) [0x00a13f34]
extern int g_iB_00402bf0;
// src: GUESS (confidence: low) [0x00a13ee8]
extern int g_iC_00402bf0;
// src: GUESS (confidence: low) [0x00402bf0]
void Init_00402bf0()
{
    LockByte_00402bf0(g_ucLock_00402bf0);
    if (!g_bReady_00402bf0)
    {
        g_bFound_00402bf0 = Probe_00402bf0() != 0;
        g_bReady_00402bf0 = true;
        if (g_pfnHook_00402bf0)
            g_pfnHook_00402bf0(&g_iA_00402bf0, &g_iB_00402bf0, &g_iC_00402bf0, 2);
    }
    g_ucLock_00402bf0 = 0;
}
