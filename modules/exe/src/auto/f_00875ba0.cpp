// c5d-cflags: -/GL
// Starts a sound: prepares it, then pauses or resumes it as asked and rewinds it if wanted.

// src: GUESS (confidence: low)
class Sound_00875ba0
{
public:
    virtual bool Prepare(int iSource);      // src: GUESS (confidence: low)
    virtual void V1();
    virtual void SetPosition(float fTime);  // src: GUESS (confidence: low)
    virtual void Stop();                    // src: GUESS (confidence: low)
    virtual void V4();
    virtual bool Play(int iFlags);          // src: GUESS (confidence: low)
    // src: GUESS (confidence: low) [0x00875ba0]
    bool Start(int iSource, bool bResume, bool bRewind);
    // src: GUESS (confidence: low) [0x008757c0]
    void Resume();
    // src: GUESS (confidence: low) [0x00874e70]
    void UpdateLoop();
    int m_iState;             // +0x04, src: GUESS (confidence: low)
    char m_pad08[0x10];
    unsigned char m_ucFlags;  // +0x18, src: GUESS (confidence: low)
    char m_pad19[0x13];
    float m_fVolume;          // +0x2c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00a1bc68]
extern float g_minPositive_00a0b4ec;

bool Sound_00875ba0::Start(int iSource, bool bResume, bool bRewind)
{
    if (!Prepare(iSource) || !Play(0))
        return false;
    if (!(m_fVolume > g_minPositive_00a0b4ec) && !bResume)
        Stop();
    else if (bResume && (m_iState == 2 || m_iState == 3))
        Resume();
    if (bRewind)
        SetPosition(0.0f);
    if (m_ucFlags & 4)
        UpdateLoop();
    return true;
}
