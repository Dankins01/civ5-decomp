// src: GUESS (confidence: low) [0x00402bf0]
void InitHooks_00406a50();
// src: GUESS (confidence: low) [0x00b42068]
extern void (*g_pfnHook_00406a50)();

// The first call goes here: looks the hooks up, then runs this one if there is one.
// src: GUESS (confidence: low) [0x00406a50]
void FirstCall_00406a50()
{
    InitHooks_00406a50();
    if (g_pfnHook_00406a50)
        g_pfnHook_00406a50();
}
