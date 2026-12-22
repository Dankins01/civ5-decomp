// src: GUESS (confidence: low)
class Window_007880e0 {
public:
    // src: GUESS (confidence: low) [0x007880e0]
    void OnEvent(int iEvent);
private:
    // src: GUESS (confidence: low) [0x00786150]
    void Rebuild();
    unsigned char m_pad[0x52];  // src: GUESS (confidence: low)
    bool m_bBuilt;  // src: GUESS (confidence: low)
};

void Window_007880e0::OnEvent(int)
{
    Rebuild();
    m_bBuilt = true;
}
