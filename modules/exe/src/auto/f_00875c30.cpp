// c5d-cflags: -/GL
// Moves a sound on by a time step: fades it, or counts down to when it starts again.

// src: GUESS (confidence: low)
class Voice_00875c30
{
public:
    // src: GUESS (confidence: low) [0x00884340]
    void Reset();
    // src: GUESS (confidence: low) [0x00884470]
    void Start(int iFlags);
};
// src: GUESS (confidence: low)
class Sound_00875c30
{
public:
    // src: GUESS (confidence: low) [0x00875c30]
    void Update(float fSeconds);
    // src: GUESS (confidence: low) [0x008755c0]
    void UpdateFade(float fSeconds);
    // src: GUESS (confidence: low)
    __forceinline bool IsActive() const { return m_iState == 2 || m_iState == 3; }
    int m_i00;
    int m_iState;             // +0x04, src: GUESS (confidence: low)
    char m_pad08[0x10];
    unsigned char m_ucFlags;  // +0x18, src: GUESS (confidence: low)
    char m_pad19[0xf];
    bool m_bRestarted;        // +0x28, src: GUESS (confidence: low)
    char m_pad29[0x23];
    Voice_00875c30* m_pVoice; // +0x4c, src: GUESS (confidence: low)
    char m_pad50[0x20];
    float m_fWait;            // +0x70, src: GUESS (confidence: low)
};

void Sound_00875c30::Update(float fSeconds)
{
    if (m_ucFlags & 0x10)
    {
        UpdateFade(fSeconds);
        return;
    }
    if ((m_ucFlags & 8) && !(m_ucFlags & 4) && m_fWait != -1.0f)
    {
        m_fWait -= fSeconds;
        if (m_fWait <= 0.0f)
        {
            m_bRestarted = true;
            if (IsActive() && m_pVoice)
            {
                m_pVoice->Reset();
                m_pVoice->Start(1);
            }
        }
    }
}
