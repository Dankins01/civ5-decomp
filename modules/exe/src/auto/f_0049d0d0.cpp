// c5d-cflags: -/GL
// Window message handler of the main window: swallows a close request while the game isn't ready, otherwise records the
// message in the current trace arena and passes it on.

// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    char m_pad000[0x938];
    unsigned int m_uiFlags;  // +0x938, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;

// src: GUESS (confidence: low)
struct BlockBody_00496140
{
    int m_ai[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct DoubleArena_00496140
{
    // src: GUESS (confidence: low) [0x00496140]
    BlockBody_00496140* AllocateBlock();
    char m_ac[0x800180];
};
// src: GUESS (confidence: low) [0x01894600]
extern DoubleArena_00496140 g_akArenas_01894600[];
// src: GUESS (confidence: low) [0x01893980]
extern int g_currentHandler_00668db0;

// src: GUESS (confidence: low)
class Window_0049d0d0
{
public:
    // src: GUESS (confidence: low) [0x0049d0d0]
    bool HandleMessage(int iWindow, int iMessage, int iWParam, int iLParam);
    // src: GUESS (confidence: low) [0x0049c160]
    bool Dispatch(int iWindow, int iMessage, int iWParam, int iLParam);
    char m_pad000[0x93c];
    int m_iReady;  // +0x93c, src: GUESS (confidence: low)
};

bool Window_0049d0d0::HandleMessage(int iWindow, int iMessage, int iWParam, int iLParam)
{
    if (m_iReady == 0)
    {
        // WM_CLOSE, or Alt+F4 as WM_SYSKEYDOWN
        if (iMessage == 0x10 || (iMessage == 0x104 && iWParam == 0x73))
        {
            g_pEngineOwner_0076c1c0->m_uiFlags |= 1;
            return true;
        }
        return false;
    }
    BlockBody_00496140* pBlock = g_akArenas_01894600[g_currentHandler_00668db0].AllocateBlock();
    pBlock->m_ai[0] = iWindow;
    pBlock->m_ai[1] = iMessage;
    pBlock->m_ai[2] = iWParam;
    pBlock->m_ai[3] = iLParam;
    return Dispatch(iWindow, iMessage, iWParam, iLParam);
}
