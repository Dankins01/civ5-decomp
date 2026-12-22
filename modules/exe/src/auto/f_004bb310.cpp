// src: GUESS (confidence: low)
class View_004bb310 {
public:
    // src: GUESS (confidence: low) [0x004bb310]
    void Toggle();
private:
    // src: GUESS (confidence: low) [0x0057d810]
    void Update(bool bFirst, bool bSecond, bool bThird, bool bVisible, int iTime);
    unsigned char m_pad[0x5fdc];  // src: GUESS (confidence: low)
    bool m_bVisible;  // src: GUESS (confidence: low)
    unsigned char m_pad2[11];  // src: GUESS (confidence: low)
    bool m_bFirst;  // src: GUESS (confidence: low)
    bool m_bSecond;  // src: GUESS (confidence: low)
    bool m_bThird;  // src: GUESS (confidence: low)
};

void View_004bb310::Toggle()
{
    m_bVisible = !m_bVisible;
    Update(m_bFirst, m_bSecond, m_bThird, m_bVisible, 0);
}
