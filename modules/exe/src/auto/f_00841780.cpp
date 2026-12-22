// c5d-cflags: -/GL
// Lets go of a playing sound: ends it at once, or fades it out over the given time.

// src: GUESS (confidence: low) [0x05de5df4]
extern int g_unk_05f54f34;

// src: GUESS (confidence: low)
class Host_00874620
{
public:
    // src: GUESS (confidence: low) [0x00874620]
    void SetEnabled(bool bEnabled);
    // src: GUESS (confidence: low) [0x00874b70]
    void Fade(float fSeconds, float fVolume, int iUnknown);
};
// src: GUESS (confidence: low)
class SoundSystem_00841780
{
public:
    // src: GUESS (confidence: low) [0x00841780]
    void Release(Host_00874620*& pSound, float fFadeSeconds);
    char m_pad00[0x34];
    bool m_bReady;  // +0x34, src: GUESS (confidence: low)
};

void SoundSystem_00841780::Release(Host_00874620*& pSound, float fFadeSeconds)
{
    if (g_unk_05f54f34 && m_bReady)
    {
        if (pSound)
        {
            if (fFadeSeconds <= 0.0f)
                pSound->SetEnabled(true);
            else
                pSound->Fade(fFadeSeconds, 0.0f, 0);
            pSound = 0;
        }
    }
}
