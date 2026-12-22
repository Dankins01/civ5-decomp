// Applies a pending resolution change through the UI manager once both flags allow it, then
// clears the pending flag.

// src: GUESS (confidence: low)
class UIManager
{
public:
    // src: GUESS (confidence: low) [0x00681580]
    void ApplyResolution(bool bValue);
};

// src: GUESS (confidence: low)
struct GlobalState_0055bbf0;

// src: GUESS (confidence: low) [0x02c5941c]
extern GlobalState_0055bbf0* g_pState_0055bbf0;

// src: GUESS (confidence: low)
class Settings_004d4a20
{
public:
    // src: GUESS (confidence: low) [0x004d4a20]
    void ApplyPending(int iUnused);

    char m_ac00[0x2c];
    // src: GUESS (confidence: low)
    bool m_bEnabled;    // +0x2c
    // src: GUESS (confidence: low)
    bool m_bPending;    // +0x2d
};

void Settings_004d4a20::ApplyPending(int /*iUnused*/)
{
    if (m_bEnabled && m_bPending)
    {
        reinterpret_cast<UIManager*>(g_pState_0055bbf0)->ApplyResolution(true);
        m_bPending = false;
    }
}
