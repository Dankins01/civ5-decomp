// Turns something on or off and tells a child object about it in two of the states.
// src: GUESS (confidence: low)
struct Child_00874620
{
    // src: GUESS (confidence: low) [0x00884340]
    void Reset();
    // src: GUESS (confidence: low) [0x00884470]
    void Start(int iMode);
};

// src: GUESS (confidence: low)
struct Host_00874620
{
    int m_i00;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    int m_iState;
    char m_pad08[0x28 - 8];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    bool m_bEnabled;
    char m_pad29[0x4c - 0x29];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    Child_00874620* m_pChild;

    // src: GUESS (confidence: low) [0x00874620]
    void SetEnabled(bool bEnabled);
};

void Host_00874620::SetEnabled(bool bEnabled)
{
    m_bEnabled = bEnabled;
    if (bEnabled && (m_iState == 2 || m_iState == 3) && m_pChild)
    {
        m_pChild->Reset();
        m_pChild->Start(1);
    }
}
