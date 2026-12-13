// src: GUESS (confidence: low) [0x00b4f53c]
extern bool g_applied_00b4f53c;
// src: GUESS (confidence: low) [0x00c16539]
extern bool g_pending_00c16539;
// src: GUESS (confidence: low) [0x00b4f504]
extern int g_applied_00b4f504;
// src: GUESS (confidence: low) [0x00c16550]
extern int g_pending_00c16550;
// src: GUESS (confidence: low) [0x00b4f4fc]
extern int g_applied_00b4f4fc;
// src: GUESS (confidence: low) [0x00c1654c]
extern int g_pending_00c1654c;
// src: GUESS (confidence: low) [0x00b4f4f4]
extern int g_applied_00b4f4f4;
// src: GUESS (confidence: low) [0x00c16548]
extern int g_pending_00c16548;
// src: GUESS (confidence: low) [0x00b4f4ec]
extern int g_applied_00b4f4ec;
// src: GUESS (confidence: low) [0x00c16544]
extern int g_pending_00c16544;
// src: GUESS (confidence: low) [0x00b4f4e4]
extern int g_applied_00b4f4e4;
// src: GUESS (confidence: low) [0x00c16524]
extern int g_pending_00c16524;
// src: GUESS (confidence: low) [0x00b4f4dc]
extern int g_applied_00b4f4dc;
// src: GUESS (confidence: low) [0x00c16520]
extern int g_pending_00c16520;
// src: GUESS (confidence: low) [0x00b4f4d4]
extern int g_applied_00b4f4d4;
// src: GUESS (confidence: low) [0x00c1651c]
extern int g_pending_00c1651c;
// src: GUESS (confidence: low) [0x00b4f4cc]
extern int g_applied_00b4f4cc;
// src: GUESS (confidence: low) [0x00c16518]
extern int g_pending_00c16518;
// src: GUESS (confidence: low) [0x00b4f4c4]
extern int g_applied_00b4f4c4;
// src: GUESS (confidence: low) [0x00c16540]
extern int g_pending_00c16540;
// src: GUESS (confidence: low) [0x00b4f4bc]
extern int g_applied_00b4f4bc;
// src: GUESS (confidence: low) [0x00c1650c]
extern int g_pending_00c1650c;
// src: GUESS (confidence: low) [0x00b4f4b6]
extern bool g_applied_00b4f4b6;
// src: GUESS (confidence: low) [0x00c16531]
extern bool g_pending_00c16531;
// src: GUESS (confidence: low) [0x00b4f4b4]
extern bool g_applied_00b4f4b4;
// src: GUESS (confidence: low) [0x00c164d0]
extern void* g_pending_00c164d0;
// src: GUESS (confidence: low) [0x00b4f47a]
extern bool g_applied_00b4f47a;
// src: GUESS (confidence: low) [0x00c16530]
extern bool g_pending_00c16530;
// src: GUESS (confidence: low) [0x00b4f534]
extern int g_applied_00b4f534;
// src: GUESS (confidence: low) [0x00c164bc]
extern int g_pending_00c164bc;
// src: GUESS (confidence: low) [0x00b4f53a]
extern bool g_applied_00b4f53a;
// src: GUESS (confidence: low) [0x00c164c2]
extern bool g_pending_00c164c2;

// True if any pending setting differs from the applied one.
// src: GUESS (confidence: low) [0x004b3b80]
bool HaveSettingsChanged_004b3b80()
{
    if (g_applied_00b4f53c != g_pending_00c16539)
        return true;
    if (g_applied_00b4f504 != g_pending_00c16550)
        return true;
    if (g_applied_00b4f4fc != g_pending_00c1654c)
        return true;
    if (g_applied_00b4f4f4 != g_pending_00c16548)
        return true;
    if (g_applied_00b4f4ec != g_pending_00c16544)
        return true;
    if (g_applied_00b4f4e4 != g_pending_00c16524)
        return true;
    if (g_applied_00b4f4dc != g_pending_00c16520)
        return true;
    if (g_applied_00b4f4d4 != g_pending_00c1651c)
        return true;
    if (g_applied_00b4f4cc != g_pending_00c16518)
        return true;
    if (g_applied_00b4f4c4 != g_pending_00c16540)
        return true;
    if (g_applied_00b4f4bc != g_pending_00c1650c)
        return true;
    if (g_applied_00b4f4b6 != g_pending_00c16531)
        return true;
    if (g_applied_00b4f4b4 != (g_pending_00c164d0 != 0 ? true : false))
        return true;
    if (g_applied_00b4f47a != g_pending_00c16530)
        return true;
    if (g_applied_00b4f534 != g_pending_00c164bc)
        return true;
    bool changed = g_applied_00b4f53a != g_pending_00c164c2;
    return changed;
}
