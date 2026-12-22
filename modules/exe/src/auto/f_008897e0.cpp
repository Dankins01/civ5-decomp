// c5d-cflags: +/O1
// src: GUESS (confidence: low)
struct Table_008897e0 {
    unsigned int (__cdecl* m_pfnStart)();
};
// src: GUESS (confidence: low) [0x05efd474]
extern int g_bActive_008897e0;
// src: GUESS (confidence: low) [0x06028ac0]
extern Table_008897e0* g_pkTable_008897e0;
// src: GUESS (confidence: low) [0x00889748]
int Load_008897e0();

// src: GUESS (confidence: low) [0x008897e0]
unsigned int Start_008897e0()
{
    if (g_bActive_008897e0)
        return 1247;
    if (Load_008897e0())
    {
        g_bActive_008897e0 = 1;
        return g_pkTable_008897e0->m_pfnStart();
    }
    return 1722;
}
