// c5d-cflags: -/GL
// Changes the sound that is playing: the new one starts and the old one, if it was playing, fades out.

// src: GUESS (confidence: low)
class Host_00874620
{
public:
    // src: GUESS (confidence: low) [0x00874620]
    void SetEnabled(bool bEnabled);
};
// src: GUESS (confidence: low)
class Sound_00873fa0
{
public:
    // src: GUESS (confidence: low) [0x00874660]
    bool IsActive();
    // src: GUESS (confidence: low) [0x00874b70]
    void Stop(float fTime, float fVolume, int iFlags);
    // src: GUESS (confidence: low) [0x00874aa0]
    void Play(float fTime, int iFlags);

    char m_pad00[0x28];
    // src: GUESS (confidence: low)
    bool m_b28;  // +0x28
    char m_pad29[0xa4 - 0x29];
    // src: GUESS (confidence: low)
    int* m_piA4;  // +0xa4
};
// src: GUESS (confidence: low)
class Host_00873fa0
{
public:
    // src: GUESS (confidence: low) [0x00873ef0]
    void SetSound(Sound_00873fa0* pkSound, float fTime, int iFlags);

private:
    int m_i00;
    // src: GUESS (confidence: low)
    Sound_00873fa0* m_pkSound;  // +0x04
    char m_pad08[8];
    // src: GUESS (confidence: low)
    Sound_00873fa0* m_pkFading;  // +0x10
    // src: GUESS (confidence: low)
    int m_iFading;  // +0x14
};

void Host_00873fa0::SetSound(Sound_00873fa0* pkSound, float fTime, int iFlags)
{
    if (pkSound == 0)
        return;
    if (m_pkFading)
        reinterpret_cast<Host_00874620*>(m_pkFading)->SetEnabled(true);
    m_iFading = -1;
    if (m_pkSound)
    {
        if (!m_pkSound->IsActive())
        {
            reinterpret_cast<Host_00874620*>(m_pkSound)->SetEnabled(true);
            m_pkSound = 0;
        }
        else
        {
            pkSound->Play(fTime, 1);
            m_pkSound->Stop(fTime, 0.0f, iFlags);
            if ((unsigned char)iFlags && !m_pkSound->m_b28)
            {
                m_pkFading = m_pkSound;
                if (m_pkFading->m_piA4)
                    m_iFading = m_pkFading->m_piA4[1];
            }
        }
    }
    m_pkSound = pkSound;
}
