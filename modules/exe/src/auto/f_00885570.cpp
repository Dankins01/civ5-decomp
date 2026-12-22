// src: GUESS (confidence: low) [0x009d331c]
extern const float g_fHalf_00885570;

// src: GUESS (confidence: low)
class Texture_00885570 {
public:
    // src: GUESS (confidence: low) [0x00885570]
    void Reset();
private:
    // src: GUESS (confidence: low) [0x008756b0]
    void Clear();
    int m_ai0[41];  // src: GUESS (confidence: low)
    int m_iPending;  // src: GUESS (confidence: low)
    float m_fScale;  // src: GUESS (confidence: low)
};

void Texture_00885570::Reset()
{
    Clear();
    m_fScale = g_fHalf_00885570;
    m_iPending = 0;
}
