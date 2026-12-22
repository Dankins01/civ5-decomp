// src: GUESS (confidence: low)
class Panel_006be4f0 {
public:
    // src: GUESS (confidence: low) [0x006be4f0]
    void SetOpen(bool bOpen);
private:
    // src: GUESS (confidence: low) [0x006be3a0]
    void Refresh();
    unsigned char m_pad[0xc8];  // src: GUESS (confidence: low)
    bool m_bOpen;  // src: GUESS (confidence: low)
    int m_iWindow;  // src: GUESS (confidence: low)
};

void Panel_006be4f0::SetOpen(bool bOpen)
{
    if (m_iWindow)
    {
        m_bOpen = bOpen;
        Refresh();
    }
}
