// c5d-cflags: -/GL
// Updates an object, and starts its sound again unless the one it started is still playing.

// src: GUESS (confidence: low) [0x007beb80]
bool IsFlagClear_02dd2f5e();
// src: GUESS (confidence: low)
class Sound_006741c0
{
public:
    // src: GUESS (confidence: low) [0x00874660]
    bool IsActive();
};
// src: GUESS (confidence: low)
class SoundManager_006741c0
{
public:
    // src: GUESS (confidence: low) [0x0086c1e0]
    Sound_006741c0* Find(int iSound);
};
// src: GUESS (confidence: low) [0x05de5df4]
extern void* g_pSystem_006741c0;
// src: GUESS (confidence: low) [0x05efc9b0]
extern SoundManager_006741c0* g_pSounds_006741c0;
// src: GUESS (confidence: low)
class Object_006741c0
{
public:
    // src: GUESS (confidence: low) [0x006741c0]
    void Update();
    // src: GUESS (confidence: low) [0x00673b60]
    void UpdateState();
    // src: GUESS (confidence: low) [0x00665480]
    void PlaySound();
    char m_pad00[0x228];
    int m_iSound;  // +0x228, src: GUESS (confidence: low)
};

void Object_006741c0::Update()
{
    if (IsFlagClear_02dd2f5e())
        UpdateState();
    if (g_pSystem_006741c0 != 0 && m_iSound >= 0)
    {
        Sound_006741c0* pSound = g_pSounds_006741c0->Find(m_iSound);
        if (pSound != 0 && pSound->IsActive())
            return;
    }
    PlaySound();
}
