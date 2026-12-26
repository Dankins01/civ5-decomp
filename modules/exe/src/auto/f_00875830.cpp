// c5d-cflags: -/EHsc -/GL +/GS-
// Plays the sound: resumes a paused one, waits for one that is still loading, loads one that isn't, and otherwise
// starts it unless enough of its kind play already.
// src: GUESS (confidence: low) [0x00422eb0]
bool Log_00422eb0(int iLevel, const char* szFormat, ...);
// src: GUESS (confidence: low)
class AudioSystem_00875830
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused000();
    // src: GUESS (confidence: low)
    virtual void Unused004();
    // src: GUESS (confidence: low)
    virtual void Unused008();
    // src: GUESS (confidence: low)
    virtual void Unused00c();
    // src: GUESS (confidence: low)
    virtual void Unused010();
    // src: GUESS (confidence: low)
    virtual void Unused014();
    // src: GUESS (confidence: low)
    virtual void Unused018();
    // src: GUESS (confidence: low)
    virtual void Unused01c();
    // src: GUESS (confidence: low)
    virtual void Unused020();
    // src: GUESS (confidence: low)
    virtual void Unused024();
    // src: GUESS (confidence: low)
    virtual void Unused028();
    // src: GUESS (confidence: low)
    virtual void Unused02c();
    // src: GUESS (confidence: low)
    virtual void Unused030();
    // src: GUESS (confidence: low)
    virtual void Unused034();
    // src: GUESS (confidence: low)
    virtual void Unused038();
    // src: GUESS (confidence: low)
    virtual void Unused03c();
    // src: GUESS (confidence: low)
    virtual void Unused040();
    // src: GUESS (confidence: low)
    virtual void Unused044();
    // src: GUESS (confidence: low)
    virtual void Unused048();
    // src: GUESS (confidence: low)
    virtual void Unused04c();
    // src: GUESS (confidence: low)
    virtual void Unused050();
    // src: GUESS (confidence: low)
    virtual void Start(int iKind, int iHandle);
    // src: GUESS (confidence: low)
    virtual void Unused058();
    // src: GUESS (confidence: low)
    virtual void Resume(int iKind, int iHandle, int iFlags);
};
// src: GUESS (confidence: low)
class Engine_00665d50
{
public:
    // src: GUESS (confidence: low) [0x0086bf70]
    float GetTime() const;
    // src: GUESS (confidence: low) [0x0086db70]
    const char* GetDeviceName(int iScript, bool bFull);
    // src: GUESS (confidence: low) [0x0086ceb0]
    const int* GetPlaying(unsigned int uiScript, bool bKind) const;
    char m_ac000[0x9c];  // src: GUESS (confidence: low)
    AudioSystem_00875830* m_pSystem;  // src: GUESS (confidence: low)
    char m_ac0a0[0x70];  // src: GUESS (confidence: low)
    int m_iMaxPlaying;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_00665d50* g_pkEngine_00665d50;
// src: GUESS (confidence: low)
class Data_00875830
{
public:
    // src: GUESS (confidence: low) [0x00884340]
    bool TryDecrement();
    // src: GUESS (confidence: low) [0x00884470]
    void SetState(char cState);
};
// src: GUESS (confidence: low)
struct Script_00875830
{
    int m_i00;  // src: GUESS (confidence: low)
    unsigned int m_uiId;  // src: GUESS (confidence: low)
    char m_ac08[0x15];  // src: GUESS (confidence: low)
    char m_cMaxPlaying;  // src: GUESS (confidence: low)
    // The limit of the script, or the general one where that is lower or the script has none.
    // src: GUESS (confidence: low)
    __forceinline int GetLimit(int iMaxPlaying) const
    {
        const char cMaxPlaying = m_cMaxPlaying;
        if (cMaxPlaying > 0 && (iMaxPlaying <= 0 || cMaxPlaying <= iMaxPlaying))
            iMaxPlaying = cMaxPlaying;
        return iMaxPlaying;
    }
};
// src: GUESS (confidence: low)
class Sound_00875a40
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused000();
    // src: GUESS (confidence: low)
    virtual void Unused004();
    // src: GUESS (confidence: low)
    virtual bool Play();
    // src: GUESS (confidence: low)
    virtual void Unused00c();
    // src: GUESS (confidence: low)
    virtual void Unused010();
    // src: GUESS (confidence: low)
    virtual bool Load(int iFlags);
    // src: GUESS (confidence: low) [0x00874660]
    bool IsStarted();
    // src: GUESS (confidence: low) [0x00874540]
    bool IsOneOrThree() const;
    // src: GUESS (confidence: low) [0x00874830]
    void SetValue(bool bValue, int iValue);
    // src: GUESS (confidence: low) [0x008757f0]
    bool StartRandom();
    // src: GUESS (confidence: low) [0x008746a0]
    void Start();
    int m_iKind;  // src: GUESS (confidence: low)
    int m_ai08[2];  // src: GUESS (confidence: low)
    float m_fTime;  // src: GUESS (confidence: low)
    int m_iHandle;  // src: GUESS (confidence: low)
    bool m_bUnk01 : 1;  // src: GUESS (confidence: low)
    bool m_bPlaying : 1;  // src: GUESS (confidence: low)
    bool m_bPaused : 1;  // src: GUESS (confidence: low)
    bool m_bLoaded : 1;  // src: GUESS (confidence: low)
    bool m_bLoading : 1;  // src: GUESS (confidence: low)
    bool m_bQueued : 1;  // src: GUESS (confidence: low)
    int m_iScript;  // src: GUESS (confidence: low)
    int m_iFade;  // src: GUESS (confidence: low)
    int m_i24;  // src: GUESS (confidence: low)
    bool m_bDenied;  // src: GUESS (confidence: low)
    int m_ai2c[3];  // src: GUESS (confidence: low)
    bool m_b38;  // src: GUESS (confidence: low)
    int m_ai3c[4];  // src: GUESS (confidence: low)
    Data_00875830* m_pData;  // src: GUESS (confidence: low)
    Script_00875830* m_pScript;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00875830]
bool Sound_00875a40::Play()
{
    m_fTime = g_pkEngine_00665d50->GetTime();
    if (!m_bLoaded && m_bLoading)
    {
        Log_00422eb0(3, "INFO: Play: Wanted to play '%s', but it's still loading. Queueing..",
                     g_pkEngine_00665d50->GetDeviceName(m_iScript, m_b38));
        m_bQueued = true;
        return true;
    }
    if (m_bPaused)
    {
        Log_00422eb0(3, "INFO: Play: Sound '%s' was paused, resuming..", g_pkEngine_00665d50->GetDeviceName(m_iScript,
                m_b38));
        g_pkEngine_00665d50->m_pSystem->Resume(m_iKind, m_iHandle, 0);
        m_bPaused = false;
        m_bPlaying = true;
        Start();
        return true;
    }
    if (!m_bLoaded)
    {
        Log_00422eb0(3, "INFO: Play: Wanted to play '%s', but it's not loaded and it's not currently loading.",
                     g_pkEngine_00665d50->GetDeviceName(m_iScript, m_b38));
        return Load(0);
    }
    if (m_pData == 0)
    {
        Log_00422eb0(1, "ERROR: Sound can't play because it has no sound data!");
        return false;
    }
    if (!IsStarted())
    {
        const int* piPlaying = g_pkEngine_00665d50->GetPlaying(m_pScript->m_uiId, IsOneOrThree());
        if (piPlaying != 0)
        {
            const int iLimit = m_pScript->GetLimit(g_pkEngine_00665d50->m_iMaxPlaying);
            if (iLimit > 0 && *piPlaying >= iLimit)
            {
                m_bDenied = true;
                if ((m_iKind == 2 || m_iKind == 3) && m_pData != 0)
                {
                    m_pData->TryDecrement();
                    m_pData->SetState(1);
                }
                return true;
            }
        }
        if (m_iFade != 0)
            SetValue(true, m_iFade);
        const bool bResume = StartRandom();
        Log_00422eb0(3, "INFO: Play: Starting playback for '%s'", g_pkEngine_00665d50->GetDeviceName(m_iScript, m_b38));
        if (bResume)
            g_pkEngine_00665d50->m_pSystem->Resume(m_iKind, m_iHandle, 0);
        else
            g_pkEngine_00665d50->m_pSystem->Start(m_iKind, m_iHandle);
        m_bPaused = false;
        m_bPlaying = true;
        Start();
    }
    return true;
}
