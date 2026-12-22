// c5d-cflags: -/GL
// Moves a sound on by a time step, unless it is paused: applies its fade and stops it once its end time has passed.

// src: GUESS (confidence: low)
class SoundManager_00880400
{
public:
    // src: GUESS (confidence: low) [0x0086bf70]
    float GetTime() const;
    // src: GUESS (confidence: low) [0x0086c580]
    bool IsPaused() const;
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern SoundManager_00880400* g_pSounds_00880400;
// src: GUESS (confidence: low)
class Sound_00880400
{
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void Stop();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low) [0x00880400]
    void Update(float fSeconds);
    // src: GUESS (confidence: low) [0x00875ea0]
    void UpdateFade();
    // src: GUESS (confidence: low) [0x0087ff70]
    void UpdateVolume(float fSeconds);
    char m_pad04[0x24];
    bool m_bPaused;    // +0x28, src: GUESS (confidence: low)
    float m_fFade;     // +0x2c, src: GUESS (confidence: low)
    float m_fEndTime;  // +0x30, src: GUESS (confidence: low)
    char m_pad34[0x1c];
    void* m_pChannel;  // +0x50, src: GUESS (confidence: low)
};

void Sound_00880400::Update(float fSeconds)
{
    if (m_pChannel != 0 && !m_bPaused)
    {
        if (m_fFade != 0.0f)
            UpdateFade();
        if (m_fEndTime != 0.0f && g_pSounds_00880400->GetTime() > m_fEndTime)
        {
            m_fEndTime = 0.0f;
            if (!g_pSounds_00880400->IsPaused())
                Stop();
        }
        UpdateVolume(fSeconds);
    }
}
