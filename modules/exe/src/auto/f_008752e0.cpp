// c5d-cflags: -/EHsc -/GL
// Looks after a sound's fade: once the volume has reached the one it was moving to, the fade is done, and a sound that
// has gone quiet is paused or stopped.
#include <math.h>

// src: GUESS (confidence: low) [0x00422eb0]
bool AudioLog_00422eb0(int iLevel, const char* pszFormat, ...);

// src: GUESS (confidence: low)
class Device_008752e0
{
public:
#define V_008752e0(n) virtual void v##n();
    V_008752e0(00) V_008752e0(01) V_008752e0(02) V_008752e0(03) V_008752e0(04) V_008752e0(05) V_008752e0(06) V_008752e0(07) V_008752e0(08)
    V_008752e0(09) V_008752e0(10) V_008752e0(11) V_008752e0(12) V_008752e0(13) V_008752e0(14) V_008752e0(15) V_008752e0(16) V_008752e0(17)
    V_008752e0(18) V_008752e0(19) V_008752e0(20) V_008752e0(21) V_008752e0(22) V_008752e0(23) V_008752e0(24) V_008752e0(25) V_008752e0(26)
    V_008752e0(27) V_008752e0(28) V_008752e0(29) V_008752e0(30) V_008752e0(31) V_008752e0(32) V_008752e0(33) V_008752e0(34) V_008752e0(35)
    V_008752e0(36) V_008752e0(37) V_008752e0(38) V_008752e0(39) V_008752e0(40) V_008752e0(41) V_008752e0(42) V_008752e0(43) V_008752e0(44)
    V_008752e0(45) V_008752e0(46) V_008752e0(47) V_008752e0(48) V_008752e0(49) V_008752e0(50) V_008752e0(51) V_008752e0(52) V_008752e0(53)
#undef V_008752e0
    // src: GUESS (confidence: low)
    virtual bool GetVolume(int iKind, int iChannel, float* pfVolume);
};
// src: GUESS (confidence: low)
class Engine_0086db70
{
public:
    // src: GUESS (confidence: low) [0x0086db70]
    const char* GetDeviceName(int iSound, bool bStream);

    char m_ac00[0x9c];
    Device_008752e0* m_pDevice;
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_0086db70* g_pkEngine_0086db70;

// src: GUESS (confidence: low)
struct Child_00874620
{
    // src: GUESS (confidence: low) [0x00884340]
    void Reset();
    // src: GUESS (confidence: low) [0x00884470]
    void Start(int iMode);
};

// src: GUESS (confidence: low)
class Sound_008752e0
{
public:
    // src: GUESS (confidence: low) [0x008752e0]
    void UpdateFade();
    // src: GUESS (confidence: low) [0x00874e70]
    bool Pause();

private:
    // src: GUESS (confidence: low)
    enum Fade
    {
        FADE_IN,
        FADE_OUT,
        FADE_IN_DONE,
        FADE_OUT_DONE,
        FADE_NONE
    };

    // src: GUESS (confidence: low)
    __forceinline float GetVolume() const
    {
        float fVolume;
        if (m_bLoaded && g_pkEngine_0086db70->m_pDevice->GetVolume(m_iKind, m_iChannel, &fVolume))
            return fVolume;
        return -1.0f;
    }
    // src: GUESS (confidence: low)
    __forceinline void SetEnabled(bool bEnabled)
    {
        m_bEnabled = bEnabled;
        if (bEnabled && (m_iKind == 2 || m_iKind == 3) && m_pChild)
        {
            m_pChild->Reset();
            m_pChild->Start(1);
        }
    }

    int m_i00;
    int m_iKind;                 // +0x04
    int m_iFade;                 // +0x08
    bool m_bPauseWhenQuiet;      // +0x0c
    float m_f10;
    int m_iChannel;              // +0x14
    unsigned char m_bUnused : 3; // +0x18
    unsigned char m_bLoaded : 1;
    int m_iSound;                // +0x1c
    int m_ai20[2];
    bool m_bEnabled;             // +0x28
    int m_ai2c[3];
    bool m_bStream;              // +0x38
    int m_ai3c[4];
    Child_00874620* m_pChild;    // +0x4c
    char m_ac50[0x4c];
    float m_fTarget;             // +0x9c
};

void Sound_008752e0::UpdateFade()
{
    if (m_iFade == FADE_NONE)
        return;
    if (m_iFade == FADE_IN || m_iFade == FADE_OUT)
    {
        float fVolume = GetVolume();
        if (fabs(m_fTarget - fVolume) < 0.001)
            m_iFade = m_iFade == FADE_OUT ? FADE_OUT_DONE : FADE_IN_DONE;
    }
    if (m_iFade == FADE_OUT_DONE)
    {
        AudioLog_00422eb0(3, "INFO: FADE: Done fading out for '%s'", g_pkEngine_0086db70->GetDeviceName(m_iSound, m_bStream));
        m_iFade = FADE_NONE;
        if (m_fTarget <= 0.0f)
        {
            if (m_bPauseWhenQuiet)
                Pause();
            else
                SetEnabled(true);
        }
    }
    else if (m_iFade == FADE_IN_DONE)
    {
        AudioLog_00422eb0(3, "INFO: FADE: Done fading in for '%s'", g_pkEngine_0086db70->GetDeviceName(m_iSound, m_bStream));
        m_iFade = FADE_NONE;
    }
}
