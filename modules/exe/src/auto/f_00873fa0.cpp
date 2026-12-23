// src: GUESS (confidence: low)
class Sound_00873fa0 {
public:
    // src: GUESS (confidence: low) [0x00874660]
    bool IsActive();
    // src: GUESS (confidence: low) [0x00874b70]
    void Stop(float fTime, float fVolume, int iFlags);
    // src: GUESS (confidence: low) [0x00874aa0]
    void Play(float fTime, int iFlags);
};
// src: GUESS (confidence: low) [0x00a1bc50]
extern const float g_fOne_00873fa0;
// src: GUESS (confidence: low)
class Host_00873fa0 {
public:
    // src: GUESS (confidence: low) [0x00873fa0]
    void Fade(float fVolume, float fTime);
private:
    int m_i0;  // src: GUESS (confidence: low)
    Sound_00873fa0* m_pkSound;  // src: GUESS (confidence: low)
};

void Host_00873fa0::Fade(float fVolume, float fTime)
{
    if (m_pkSound && m_pkSound->IsActive())
    {
        if (fVolume < g_fOne_00873fa0)
            m_pkSound->Stop(fTime, fVolume, 0);
        else
            m_pkSound->Play(fTime, 0);
    }
}
