// c5d-cflags: -/O2 +/O1
// Shuts the service down if it is active: releases it through its table, unloads the
// library and clears the active flag. Returns what the release returned (0 if inactive).

// src: GUESS (confidence: low)
struct UnkServiceTable
{
    // src: GUESS (confidence: low)
    void* m_pfn00;
    // src: GUESS (confidence: low)
    int (*m_pfnRelease)();
};

// src: EXE [0x05efd474]
extern int g_serviceActive_0606c9d4;
// src: EXE [0x06028ac0]
extern UnkServiceTable* g_serviceTable_06198000;

// src: GUESS (confidence: medium) [0x00889726]
int UnloadServiceLibrary_00889726();

// src: GUESS (confidence: low) [0x0088980f]
int ShutdownService_0088980f()
{
    if (!g_serviceActive_0606c9d4)
        return 0;
    int result = g_serviceTable_06198000->m_pfnRelease();
    UnloadServiceLibrary_00889726();
    g_serviceActive_0606c9d4 = 0;
    return result;
}
