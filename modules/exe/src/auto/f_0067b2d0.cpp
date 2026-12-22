// src: GUESS (confidence: low)
class Panel_0067b2d0 {
public:
    // src: GUESS (confidence: low) [0x0069a090]
    void Refresh();
};
// src: GUESS (confidence: low)
class Screen_0067b2d0 {
public:
    // src: GUESS (confidence: low) [0x0067b2d0]
    void RefreshIfCurrent(Panel_0067b2d0* pkPanel);
private:
    unsigned char m_pad[0x5a4];  // src: GUESS (confidence: low)
    Panel_0067b2d0* m_pkCurrent;  // src: GUESS (confidence: low)
};

void Screen_0067b2d0::RefreshIfCurrent(Panel_0067b2d0* pkPanel)
{
    if (pkPanel == m_pkCurrent)
        m_pkCurrent->Refresh();
}
