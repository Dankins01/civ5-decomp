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
struct Cue_00874330 {
    int m_i00;  // src: GUESS (confidence: low)
    int m_iId;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Sound_00874330 {
public:
    // src: GUESS (confidence: low) [0x00874660]
    bool IsActive();
    // src: GUESS (confidence: low) [0x00874b70]
    void Stop(float fFade, float fDelay, int iFlags);
    int m_ai00[41];  // src: GUESS (confidence: low)
    Cue_00874330* m_pkCue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Engine_00874330 {
    char m_ac00[0x4105];  // src: GUESS (confidence: low)
    bool m_bMuted;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_00874330* g_pkEngine_00874330;
// src: GUESS (confidence: low)
class Player_00874330 {
public:
    void StopCue(int iId, float fFade);
private:
    bool m_bReady;  // src: GUESS (confidence: low)
    bool m_b01;  // src: GUESS (confidence: low)
    bool m_b02;  // src: GUESS (confidence: low)
    bool m_bPlaying;  // src: GUESS (confidence: low)
    Sound_00874330* m_pkSound;  // src: GUESS (confidence: low)
    int m_ai08[4];  // src: GUESS (confidence: low)
    CriticalSection_00874330 m_kLock;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00874330]
void Player_00874330::StopCue(int iId, float fFade)
{
    m_kLock.Enter();
    if (m_bReady && m_pkSound && m_pkSound->IsActive() && !g_pkEngine_00874330->m_bMuted && iId != -1)
    {
        Cue_00874330* pkCue = m_pkSound->m_pkCue;
        if (pkCue && pkCue->m_iId == iId)
        {
            m_pkSound->Stop(fFade, 0.0f, 0);
            m_pkSound = 0;
            m_bPlaying = false;
        }
    }
    m_kLock.Leave();
}
