// src: GUESS (confidence: low)
class World_005ca0f0 {
public:
    // src: GUESS (confidence: low) [0x005ca0f0]
    void Close();
private:
    // src: GUESS (confidence: low) [0x005c9880]
    void CloseInner();
    unsigned char m_pad[0xb2c];  // src: GUESS (confidence: low)
    int m_iOpen;  // src: GUESS (confidence: low)
    unsigned char m_pad2[0x18805];  // src: GUESS (confidence: low)
    bool m_bReady;  // src: GUESS (confidence: low)
};

void World_005ca0f0::Close()
{
    if (m_iOpen)
    {
        CloseInner();
        m_bReady = false;
    }
}
