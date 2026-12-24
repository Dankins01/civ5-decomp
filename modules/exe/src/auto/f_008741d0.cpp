// c5d-cflags: -/EHsc -/GL
// Starts a piece of music: gives back the one that is playing if it is the same, takes the one that was got ready before
// or has the engine play it, and fades it in. Nothing is played while music is off or held.

// src: GUESS (confidence: low)
class CriticalSection_008741d0
{
public:
    // src: GUESS (confidence: low) [0x0045e110]
    void Enter();
    // src: GUESS (confidence: low) [0x0045e120]
    void Leave();
    int m_ai00[6];
};
// src: GUESS (confidence: low)
class Sound_008741d0
{
public:
    // src: GUESS (confidence: low) [0x00874660]
    bool IsActive();
    // src: GUESS (confidence: low)
    virtual void Unused00();
    // src: GUESS (confidence: low)
    virtual void Unused01();
    // src: GUESS (confidence: low)
    virtual void Unused02();
    // src: GUESS (confidence: low)
    virtual void Resume();
};

// src: GUESS (confidence: low)
class Engine_008741d0
{
public:
    // src: GUESS (confidence: low) [0x00871b50]
    Sound_008741d0* Play(int iSound, int i1, float fVolume, float f3, int i4, int i5, int i6, int i7, int i8, int i9, int i10, int i11);
    char m_ac0000[0x4105];
    bool m_bQuiet;              // +0x4105
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_008741d0* g_pEngine_008741d0;
// src: GUESS (confidence: low)
class Music_008741d0
{
public:
    // src: GUESS (confidence: low) [0x008741d0]
    Sound_008741d0* Start(int iSound, float fVolume, float fFade, int eKind);
    // src: GUESS (confidence: low) [0x00873ef0]
    void SetPlaying(Sound_008741d0* pSound, float fFade, bool bLoop);
    // src: GUESS (confidence: low)
    __forceinline bool CanPlay() const { return m_bReady && m_bEnabled && !g_pEngine_008741d0->m_bQuiet; }
    bool m_bReady;
    bool m_bEnabled;
    bool m_bHeld;
    bool m_bStopped;
    Sound_008741d0* m_pPlaying;      // +0x04
    float m_fVolume;
    int m_iPlaying;
    Sound_008741d0* m_pPrepared;     // +0x10
    int m_iPrepared;
    CriticalSection_008741d0 m_kSection; // +0x18
};

Sound_008741d0* Music_008741d0::Start(int iSound, float fVolume, float fFade, int eKind)
{
    m_kSection.Enter();
    if (!CanPlay())
    {
        m_kSection.Leave();
        return 0;
    }
    if (m_pPlaying && m_pPlaying->IsActive() && m_iPlaying == iSound)
    {
        Sound_008741d0* pPlaying = m_pPlaying;
        m_kSection.Leave();
        return pPlaying;
    }
    m_iPlaying = iSound;
    m_fVolume = fVolume;
    if (m_bHeld)
    {
        m_kSection.Leave();
        return 0;
    }
    Sound_008741d0* pSound = 0;
    if (eKind == 2 && iSound == m_iPrepared)
    {
        pSound = m_pPrepared;
        if (pSound)
            pSound->Resume();
        m_iPrepared = -1;
        m_pPrepared = 0;
    }
    if (!pSound)
    {
        pSound = g_pEngine_008741d0->Play(iSound, 1, fVolume, -1.0f, -1, -1, 0, 0, 1, 0, -1, -1);
        if (!pSound)
        {
            m_kSection.Leave();
            return 0;
        }
    }
    SetPlaying(pSound, fFade, eKind == 1);
    m_bStopped = false;
    m_kSection.Leave();
    return pSound;
}
