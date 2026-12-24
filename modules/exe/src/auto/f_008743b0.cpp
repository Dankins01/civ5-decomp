// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// Ends the sound that is playing (fading it out when there is time for that) and the one that was still fading.

// src: GUESS (confidence: low)
class CriticalSection_00874330 {
public:
    // src: GUESS (confidence: low) [0x0045e110]
    void Enter();
    // src: GUESS (confidence: low) [0x0045e120]
    void Leave();
    int m_ai00[6];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Sound_00874330 {
public:
    // src: GUESS (confidence: low) [0x00874660]
    bool IsActive();
    // src: GUESS (confidence: low) [0x00874b70]
    void Stop(float fFade, float fDelay, int iFlags);
    int m_ai00[42];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Engine_00874330 {
    char m_ac00[0x4105];  // src: GUESS (confidence: low)
    bool m_bMuted;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_00874330* g_pkEngine_00874330;
// src: GUESS (confidence: low)
class Host_00874620
{
public:
    // src: GUESS (confidence: low) [0x00874620]
    void SetEnabled(bool bEnabled);
};
// src: GUESS (confidence: low)
class Player_00874330
{
public:
    // src: GUESS (confidence: low) [0x008743b0]
    void Stop(float fTime, bool bKeepPlaying);
private:
    bool m_bReady;  // src: GUESS (confidence: low)
    bool m_b01;  // src: GUESS (confidence: low)
    bool m_b02;  // src: GUESS (confidence: low)
    bool m_bPlaying;  // src: GUESS (confidence: low)
    Sound_00874330* m_pkSound;  // src: GUESS (confidence: low)
    int m_ai08[2];  // src: GUESS (confidence: low)
    Sound_00874330* m_pkFading;  // src: GUESS (confidence: low)
    int m_iFading;  // src: GUESS (confidence: low)
    CriticalSection_00874330 m_kLock;  // src: GUESS (confidence: low)
};

void Player_00874330::Stop(float fTime, bool bKeepPlaying)
{
    m_kLock.Enter();
    if (m_bReady)
    {
        if (!bKeepPlaying)
            m_bPlaying = false;
        if (m_pkFading)
            reinterpret_cast<Host_00874620*>(m_pkFading)->SetEnabled(true);
        m_pkFading = 0;
        m_iFading = -1;
        if (m_pkSound && !g_pkEngine_00874330->m_bMuted)
        {
            if (m_pkSound->IsActive() && fTime > 0.0f)
                m_pkSound->Stop(fTime, 0.0f, 0);
            else
                reinterpret_cast<Host_00874620*>(m_pkSound)->SetEnabled(true);
            m_pkSound = 0;
        }
    }
    m_kLock.Leave();
}
