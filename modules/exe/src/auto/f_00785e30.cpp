// src: GUESS (confidence: low)
class Sound_00665d50 {
public:
    // src: GUESS (confidence: low) [0x00874660]
    bool IsActive();
};
// src: GUESS (confidence: low)
class Engine_00665d50 {
public:
    // src: GUESS (confidence: low) [0x0086c1e0]
    Sound_00665d50* Find(int iSound);
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_00665d50* g_pkEngine_00665d50;
// src: GUESS (confidence: low)
class Device_00665d50 {
public:
    // src: GUESS (confidence: low) [0x00841780]
    void StopSound(Sound_00665d50** ppkSound, float fTime);
};
// src: GUESS (confidence: low) [0x05de5df4]
extern Device_00665d50* g_pkDevice_00665d50;
// src: GUESS (confidence: low) [0x00785df0]
void __stdcall StopSound_00785df0(int iSound);

// src: GUESS (confidence: low)
class Screen_00785e30
{
public:
    // src: GUESS (confidence: low) [0x00785e30]
    void StopSounds();

    char m_ac000[0x96c];
    int m_iSpeech;        // +0x96c, src: GUESS (confidence: low)
    bool m_bOwnSpeech;    // +0x970, src: GUESS (confidence: low)
    bool m_bSpeaking;     // +0x971, src: GUESS (confidence: low)
    char m_ac972[0xa74 - 0x972];
    float m_fTime;        // +0xa74, src: GUESS (confidence: low)
    int m_iMusic;         // +0xa78, src: GUESS (confidence: low)
};

void Screen_00785e30::StopSounds()
{
    if (m_bOwnSpeech && m_iSpeech != -1)
    {
        StopSound_00785df0(m_iSpeech);
        m_iSpeech = -1;
    }
    m_fTime = 0.0f;
    m_bSpeaking = false;
    if (m_iMusic != -1)
    {
        Sound_00665d50* pkSound = g_pkEngine_00665d50->Find(m_iMusic);
        if (pkSound && pkSound->IsActive())
            g_pkDevice_00665d50->StopSound(&pkSound, -1.0f);
        m_iMusic = -1;
    }
}
