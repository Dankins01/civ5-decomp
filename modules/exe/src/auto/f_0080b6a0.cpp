// c5d-cflags: +/Od   (this part of the exe was built unoptimised)
// Turns an object's hook on (mode 1) or off (mode 0), keeping track with flag 0x20: starting it
// sets the flag when the start succeeds; stopping releases the context and clears the flag.
// Returns the start result, 0 after a stop, or -1 when nothing was done.

// src: GUESS (confidence: low)
struct HookOwner_0080b400;
// src: GUESS (confidence: low)
struct Context_0080b520;

// src: GUESS (confidence: low) [0x0080b400]
int StartHookWorker_0080b400(HookOwner_0080b400* pOwner);
// src: GUESS (confidence: low) [0x0080b520]
void ReleaseContext_0080b520(Context_0080b520* pContext);

// src: GUESS (confidence: low)
struct Hooked_0080b6a0
{
    char m_ac00[0xc];
    // src: GUESS (confidence: low)
    unsigned int m_uFlags;   // +0x0c
    char m_ac10[0x7c];
    // src: GUESS (confidence: low)
    void* m_pHook;           // +0x8c, handed to both helpers
};

// src: GUESS (confidence: low) [0x0080b6a0]
int SetHook_0080b6a0(Hooked_0080b6a0* pObject, int iMode)
{
    int iResult = -1;
    if (iMode == 1 && !(pObject->m_uFlags & 0x20))
    {
        iResult = StartHookWorker_0080b400((HookOwner_0080b400*)pObject->m_pHook);
        if (iResult == 0)
            pObject->m_uFlags |= 0x20;
    }
    else if (iMode == 0 && (pObject->m_uFlags & 0x20))
    {
        ReleaseContext_0080b520((Context_0080b520*)pObject->m_pHook);
        pObject->m_uFlags &= ~0x20;
        iResult = 0;
    }
    return iResult;
}
