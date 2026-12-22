// c5d-cflags: -/GL
// Moves a value between 0 and 1 toward its target, and stops when it gets there.

// src: GUESS (confidence: low)
inline float Clamp_0087e2a0(const float& f)
{
    return f < 0.0f ? 0.0f : f > 1.0f ? 1.0f : f;
}

// src: GUESS (confidence: low)
class Fader_0087e2a0
{
public:
    // src: GUESS (confidence: low) [0x0087e2a0]
    void Update(float fSeconds);

    float m_fValue;   // +0x00, src: GUESS (confidence: low)
    float m_fTarget;  // +0x04, src: GUESS (confidence: low)
    float m_fSpeed;   // +0x08, src: GUESS (confidence: low)
    int m_iState;     // +0x0c, 1: rising, 2: falling, src: GUESS (confidence: low)
};

void Fader_0087e2a0::Update(float fSeconds)
{
    if (m_iState == 0)
        return;
    m_fValue += m_fSpeed * fSeconds;
    m_fValue = Clamp_0087e2a0(m_fValue);
    if (m_iState == 1 && m_fValue >= m_fTarget)
    {
        m_fValue = m_fTarget;
        m_iState = 0;
        m_fValue = Clamp_0087e2a0(m_fValue);
    }
    else if (m_iState == 2 && m_fValue <= m_fTarget)
    {
        m_fValue = m_fTarget;
        m_iState = 0;
        m_fValue = Clamp_0087e2a0(m_fValue);
    }
}
