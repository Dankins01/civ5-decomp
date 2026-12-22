// src: GUESS (confidence: low) [0x00402bf0]
void InitHooks_00406d30();
// src: GUESS (confidence: low) [0x00b420c4]
extern void (*g_pfnHook_00406d30)();

// The first call goes here: looks the hooks up, then runs this one if there is one.
// src: GUESS (confidence: low) [0x00406d30]
void FirstCall_00406d30()
{
    InitHooks_00406d30();
    if (g_pfnHook_00406d30)
        g_pfnHook_00406d30();
}
