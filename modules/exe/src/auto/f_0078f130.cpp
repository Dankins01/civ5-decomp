// src: GUESS (confidence: low)
class Timer_0078f130 {
public:
    void Update(float fTime);
private:
    // src: GUESS (confidence: low) [0x0078f070]
    void Tick(float fTime);
    int m_ai00[11];  // src: GUESS (confidence: low)
    float m_fDelay;  // src: GUESS (confidence: low)
    float m_fLeft;  // src: GUESS (confidence: low)
    int m_ai34[3];  // src: GUESS (confidence: low)
    char m_c40;  // src: GUESS (confidence: low)
    bool m_bForce;  // src: GUESS (confidence: low)
    char m_ac42[4];  // src: GUESS (confidence: low)
    bool m_bActive;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0078f130]
void Timer_0078f130::Update(float fTime)
{
    if (m_bActive)
    {
        float fLeft = m_fLeft - fTime;
        m_fLeft = fLeft > 0.0f ? fLeft : 0.0f;
    }
    float fDelay = m_fDelay - fTime;
    m_fDelay = fDelay > 0.0f ? fDelay : 0.0f;
    if (m_bForce || m_fDelay <= 0.0f)
    {
        Tick(fTime);
        m_fDelay = 1.0f;
    }
}
