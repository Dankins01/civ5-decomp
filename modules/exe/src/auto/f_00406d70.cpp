// src: GUESS (confidence: low) [0x00402bf0]
void InitHooks_00406d70();
// src: GUESS (confidence: low) [0x00b420cc]
extern void (*g_pfnHook_00406d70)();

// The first call goes here: looks the hooks up, then runs this one if there is one.
// src: GUESS (confidence: low) [0x00406d70]
void FirstCall_00406d70()
{
    InitHooks_00406d70();
    if (g_pfnHook_00406d70)
        g_pfnHook_00406d70();
}
