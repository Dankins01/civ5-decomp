// src: GUESS (confidence: low) [0x00402bf0]
void InitHooks_00406d50();
// src: GUESS (confidence: low) [0x00b420c8]
extern void (*g_pfnHook_00406d50)();

// The first call goes here: looks the hooks up, then runs this one if there is one.
// src: GUESS (confidence: low) [0x00406d50]
void FirstCall_00406d50()
{
    InitHooks_00406d50();
    if (g_pfnHook_00406d50)
        g_pfnHook_00406d50();
}
