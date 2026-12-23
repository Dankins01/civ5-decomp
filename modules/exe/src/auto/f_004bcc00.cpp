// src: GUESS (confidence: low) [0x00c2e70b]
extern bool g_bEnabled_004bcc00;
// src: GUESS (confidence: low)
class Leaders_004bcc00 {
public:
    // src: GUESS (confidence: low) [0x005896c0]
    void Show(bool bShow);
};
// src: GUESS (confidence: low) [0x00c27d00]
extern Leaders_004bcc00 g_kLeaders_004bcc00;
// src: GUESS (confidence: low)
class View_004bcc00 {
public:
    void Open(int, int);
private:
    // src: GUESS (confidence: low) [0x004bb7c0]
    void Prepare();
    // src: GUESS (confidence: low) [0x004bc9a0]
    void Rebuild(int iWidth, int iHeight);
    int m_ai00[729];  // src: GUESS (confidence: low)
    char m_cB64;  // src: GUESS (confidence: low)
    bool m_bOpen;  // src: GUESS (confidence: low)
    int m_aiB68[11];  // src: GUESS (confidence: low)
    int m_iWidth;  // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004bcc00]
void View_004bcc00::Open(int, int)
{
    Prepare();
    g_kLeaders_004bcc00.Show(!g_bEnabled_004bcc00);
    Rebuild(m_iHeight, m_iWidth);
    m_bOpen = true;
}
