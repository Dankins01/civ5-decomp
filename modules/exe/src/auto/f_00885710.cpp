// c5d-cflags: -/GL
// src: GUESS (confidence: low)
class Engine_00885710 {
public:
    // src: GUESS (confidence: low) [0x0086bf70]
    float GetTime() const;
    // src: GUESS (confidence: low) [0x0086c580]
    bool IsPaused() const;
};
// src: GUESS (confidence: low) [0x009d3318]
extern const float g_fZero_00885710;
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_00885710* g_pkEngine_00885710;
// src: GUESS (confidence: low)
class Sound_00885710 {
public:
    virtual void X0_00885710();
    virtual void X1_00885710();
    virtual void X2_00885710();
    virtual void Resume();
    void Update();
private:
    void ClearResume() { m_fResume = 0.0f; }
    // src: GUESS (confidence: low) [0x00875ea0]
    void UpdateFade();
    int m_ai04[9];  // src: GUESS (confidence: low)
    bool m_bStopped;  // src: GUESS (confidence: low)
    float m_fFade;  // src: GUESS (confidence: low)
    float m_fResume;  // src: GUESS (confidence: low)
    int m_ai34[7];  // src: GUESS (confidence: low)
    int m_iPlaying;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00885710]
void Sound_00885710::Update()
{
    if (m_iPlaying && !m_bStopped)
    {
        if (m_fFade != g_fZero_00885710)
            UpdateFade();
        if (m_fResume != g_fZero_00885710 && g_pkEngine_00885710->GetTime() > m_fResume)
        {
            ClearResume();
            if (!g_pkEngine_00885710->IsPaused())
                Resume();
        }
    }
}
