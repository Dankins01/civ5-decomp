// src: GUESS (confidence: low)
struct Engine_00872f10 {
    int m_ai0[4161];  // src: GUESS (confidence: low)
    bool m_bPaused;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_00872f10* g_pkEngine_00872f10;

// src: GUESS (confidence: low)
class Manager_00872f10 {
public:
    // src: GUESS (confidence: low) [0x00872f10]
    void Resume(bool bUpdate);
private:
    // src: GUESS (confidence: low) [0x0086dcc0]
    void SetPaused(int iPaused);
    // src: GUESS (confidence: low) [0x00872d50]
    bool Update(int iHandle, int iFlags, int iTime);
};

void Manager_00872f10::Resume(bool bUpdate)
{
    if (bUpdate)
    {
        SetPaused(0);
        Update(0, -1, 16);
    }
    g_pkEngine_00872f10->m_bPaused = false;
}
