// src: GUESS (confidence: low)
class Engine_007909b0 {
public:
    // src: GUESS (confidence: low) [0x0086c500]
    void Reset(int iMode);
    // src: GUESS (confidence: low) [0x0086c540]
    void Update();
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_007909b0* g_pkEngine_007909b0;

// src: GUESS (confidence: low) [0x007909b0]
void __stdcall Refresh_007909b0(bool bReset)
{
    if (bReset)
        g_pkEngine_007909b0->Reset(0);
    else
        g_pkEngine_007909b0->Update();
}
