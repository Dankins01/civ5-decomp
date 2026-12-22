// c5d-cflags: -/GL
// src: GUESS (confidence: low)
class Device_00785770 {
public:
    // src: GUESS (confidence: low) [0x00841b50]
    void MuteSpeech();
};
// src: GUESS (confidence: low) [0x05de5df4]
extern Device_00785770* g_pkDevice_00785770;
// src: GUESS (confidence: low)
class Sound_00785770 {
public:
    // src: GUESS (confidence: low) [0x00874b70]
    void Stop(float fTime, float fVolume, int iFlags);
};
// src: GUESS (confidence: low)
class Screen_00785770 {
public:
    // src: GUESS (confidence: low) [0x00785770]
    void StopSpeech(int iEvent);
private:
    int m_ai0[21];  // src: GUESS (confidence: low)
    Sound_00785770* m_pkSound;  // src: GUESS (confidence: low)
    int m_iSpeech;  // src: GUESS (confidence: low)
};

void Screen_00785770::StopSpeech(int)
{
    m_iSpeech = -1;
    g_pkDevice_00785770->MuteSpeech();
    if (m_pkSound)
        m_pkSound->Stop(1.0f, 0.0f, 0);
    m_pkSound = 0;
}
