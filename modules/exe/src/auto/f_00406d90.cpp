// src: GUESS (confidence: low) [0x00402bf0]
void InitHooks_00406d90();
// src: GUESS (confidence: low) [0x00b420d0]
extern void (*g_pfnHook_00406d90)();

// The first call goes here: looks the hooks up, then runs this one if there is one.
// src: GUESS (confidence: low) [0x00406d90]
void FirstCall_00406d90()
{
    InitHooks_00406d90();
    if (g_pfnHook_00406d90)
        g_pfnHook_00406d90();
}
