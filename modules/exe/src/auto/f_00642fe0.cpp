// src: GUESS (confidence: low)
class Player_00642fe0 {
public:
    // src: GUESS (confidence: low) [0x00642fe0]
    void OnReady();
private:
    // src: GUESS (confidence: low) [0x006417e0]
    void Prepare();
    // src: GUESS (confidence: low) [0x0063dfd0]
    void Start();
    unsigned char m_pad[0xc1504];  // src: GUESS (confidence: low)
    unsigned char m_uiFlags;  // src: GUESS (confidence: low)
    unsigned char m_uiState;  // src: GUESS (confidence: low)
};

void Player_00642fe0::OnReady()
{
    m_uiState |= 0x10;
    if (!(m_uiState & 8))
    {
        m_uiFlags &= ~8;
        Prepare();
    }
    Start();
}
