// c5d-cflags: -/EHsc -/GL
// Stops the sound that belongs to this, if it plays, and forgets it.
// src: GUESS (confidence: low)
class Sound_00785df0
{
public:
    // src: GUESS (confidence: low) [0x00874660]
    bool IsActive();
};
// src: GUESS (confidence: low)
class Engine_00785df0
{
public:
    // src: GUESS (confidence: low) [0x0086c1e0]
    Sound_00785df0* Find(int iSound);
};
// src: GUESS (confidence: low)
class Device_00785df0
{
public:
    // src: GUESS (confidence: low) [0x00841780]
    void Stop(Sound_00785df0*& pkSound, float fTime);
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_00785df0* g_pkEngine_00785df0;
// src: GUESS (confidence: low) [0x05de5df4]
extern Device_00785df0* g_pkDevice_00785df0;
// src: GUESS (confidence: low)
class Owner_00786b00
{
public:
    // src: GUESS (confidence: low) [0x00786b00]
    void StopSound();
    int m_ai000[0x246];  // src: GUESS (confidence: low)
    int m_iSound;  // src: GUESS (confidence: low)
    int m_ai91c[0x58];  // src: GUESS (confidence: low)
    int m_iPlaying;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
inline void StopSound_00786b00(int iSound)
{
    Sound_00785df0* pkSound = g_pkEngine_00785df0->Find(iSound);
    if (pkSound && pkSound->IsActive())
        g_pkDevice_00785df0->Stop(pkSound, -1.0f);
}
void Owner_00786b00::StopSound()
{
    StopSound_00786b00(m_iSound);
    m_iPlaying = m_iSound = -1;
}
