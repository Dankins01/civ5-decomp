// c5d-cflags: -/EHsc -/GL
// Pauses a sound while the audio device can't play it: tells the back end, marks the sound and stops its own effects.
// src: GUESS (confidence: low) [0x00422eb0]
bool AudioLog_00422eb0(int iLevel, const char* pszFormat, ...);

// src: GUESS (confidence: low)
class AudioDevice_00874e70
{
public:
    // src: GUESS (confidence: low)
    virtual void v00();
    // src: GUESS (confidence: low)
    virtual void v01();
    // src: GUESS (confidence: low)
    virtual void v02();
    // src: GUESS (confidence: low)
    virtual void v03();
    // src: GUESS (confidence: low)
    virtual void v04();
    // src: GUESS (confidence: low)
    virtual void v05();
    // src: GUESS (confidence: low)
    virtual void v06();
    // src: GUESS (confidence: low)
    virtual void v07();
    // src: GUESS (confidence: low)
    virtual void v08();
    // src: GUESS (confidence: low)
    virtual void v09();
    // src: GUESS (confidence: low)
    virtual void v0a();
    // src: GUESS (confidence: low)
    virtual void v0b();
    // src: GUESS (confidence: low)
    virtual void v0c();
    // src: GUESS (confidence: low)
    virtual void v0d();
    // src: GUESS (confidence: low)
    virtual void v0e();
    // src: GUESS (confidence: low)
    virtual void v0f();
    // src: GUESS (confidence: low)
    virtual void v10();
    // src: GUESS (confidence: low)
    virtual void v11();
    // src: GUESS (confidence: low)
    virtual void v12();
    // src: GUESS (confidence: low)
    virtual void v13();
    // src: GUESS (confidence: low)
    virtual void v14();
    // src: GUESS (confidence: low)
    virtual void v15();
    // src: GUESS (confidence: low)
    virtual void v16();
    // src: GUESS (confidence: low)
    virtual void SetPaused(int iKind, int iChannel, bool bPaused);
};
// src: GUESS (confidence: low)
class Engine_0086db70
{
public:
    // src: GUESS (confidence: low) [0x0086bf80]
    bool CanPause_0086bf80() const;
    // src: GUESS (confidence: low) [0x0086db70]
    const char* GetDeviceName(int iSound, bool bStream);

    char m_ac00[0x9c];                // src: GUESS (confidence: low)
    AudioDevice_00874e70* m_pDevice;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_0086db70* g_pkEngine_0086db70;

// src: GUESS (confidence: low)
struct Entry_00874e70
{
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Sound_00875ba0
{
public:
    // src: GUESS (confidence: low) [0x00874e70]
    bool Pause_00874e70();
    // src: GUESS (confidence: low) [0x00874710]
    void Stop();

private:
    int m_i00;                    // src: GUESS (confidence: low)
    int m_iKind;                  // src: GUESS (confidence: low)
    int m_ai08[3];                // src: GUESS (confidence: low)
    int m_iChannel;               // src: GUESS (confidence: low)
    unsigned char m_bStarted : 1;  // src: GUESS (confidence: low)
    unsigned char m_bPlaying : 1;  // src: GUESS (confidence: low)
    unsigned char m_bPaused : 1;   // src: GUESS (confidence: low)
    unsigned char m_bUnused3 : 1;  // src: GUESS (confidence: low)
    unsigned char m_bLoop : 1;     // src: GUESS (confidence: low)
    unsigned char m_bLoopOn : 1;   // src: GUESS (confidence: low)
    int m_iSound;                 // src: GUESS (confidence: low)
    int m_ai20[2];                // src: GUESS (confidence: low)
    bool m_bNoPause;              // src: GUESS (confidence: low)
    int m_ai2c[2];                // src: GUESS (confidence: low)
    int m_iEntry;                 // src: GUESS (confidence: low)
    bool m_bStream;               // src: GUESS (confidence: low)
    int m_ai3c[4];                // src: GUESS (confidence: low)
    Entry_00874e70* m_pEntries;   // src: GUESS (confidence: low)
};

bool Sound_00875ba0::Pause_00874e70()
{
    if (g_pkEngine_0086db70->CanPause_0086bf80() && !m_bNoPause && m_bStarted
        && ((m_bLoop && m_bLoopOn)
            || (m_bPlaying && (m_iKind == 2 || m_iKind == 3 || (m_pEntries && m_pEntries[m_iEntry].m_i04 != 0))))
        && !m_bPaused)
    {
        AudioLog_00422eb0(3, "INFO: Pausing sound '%s'", g_pkEngine_0086db70->GetDeviceName(m_iSound, m_bStream));
        g_pkEngine_0086db70->m_pDevice->SetPaused(m_iKind, m_iChannel, true);
        m_bPlaying = 0;
        m_bPaused = 1;
        Stop();
        return true;
    }
    return false;
}
