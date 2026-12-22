// src: GUESS (confidence: low)
class Panel_0066b3e0 {
public:
    // src: GUESS (confidence: low) [0x0066b3e0]
    void OnClose(int iEvent);
private:
    // src: GUESS (confidence: low) [0x0066b0f0]
    void Apply();
    unsigned char m_pad[0x22c];  // src: GUESS (confidence: low)
    bool m_bOpen;  // src: GUESS (confidence: low)
    bool m_bPending;  // src: GUESS (confidence: low)
};

void Panel_0066b3e0::OnClose(int)
{
    m_bOpen = false;
    if (m_bPending)
    {
        Apply();
        m_bPending = false;
    }
}
