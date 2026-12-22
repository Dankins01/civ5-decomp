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
// src: GUESS (confidence: low)
class Movie_00665d50 {
public:
    void Stop();
private:
    // src: GUESS (confidence: low) [0x00665480]
    void Restore();
    int m_ai00[0x8a];  // src: GUESS (confidence: low)
    int m_iSound;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00665d50]
void Movie_00665d50::Stop()
{
    if (g_pkDevice_00665d50)
    {
        if (m_iSound >= 0)
        {
            Sound_00665d50* pkSound = g_pkEngine_00665d50->Find(m_iSound);
            if (pkSound && pkSound->IsActive())
                g_pkDevice_00665d50->StopSound(&pkSound, 0.5f);
        }
        m_iSound = -1;
        Restore();
    }
}
