// c5d-cflags: -/GL
// c5d-review: GetVal_00453160 is called through a cast to a member-style (__thiscall) function pointer, as it is declared without its unused object.
// Plays a sound for a movie: starts it on the sound device, writes it down with the other sounds and keeps its handle.
// If it's audible right away, the music is turned down for it.

// src: GUESS (confidence: low)
class Device_00785670
{
public:
    // src: GUESS (confidence: low) [0x00841a80]
    int Play(int iType, const char* szSound, int iA, int iB);
};
extern Device_00785670* g_pkDevice_00785670;

// src: GUESS (confidence: low)
struct Sound_00785670
{
    Sound_00785670() : m_iSound(-1), m_fX(-1.0f), m_fY(-1.0f), m_iFlags(0) {}
    int m_iSound;  // src: GUESS (confidence: low)
    float m_fX;    // src: GUESS (confidence: low)
    float m_fY;    // src: GUESS (confidence: low)
    int m_iFlags;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Outer_00453160;
// src: GUESS (confidence: low) [0x00790a00]
int __stdcall GetVal_00453160(Outer_00453160* pkOuter);
// src: GUESS (confidence: low)
class Log_00785670
{
public:
    // src: GUESS (confidence: low) [0x007906b0]
    void Add(const int* piPlayer, const Sound_00785670* pkSound);
};
extern Log_00785670 g_kLog_00785670;

// src: GUESS (confidence: low)
class Sound_006741c0
{
public:
    // src: GUESS (confidence: medium) [0x00874660]
    bool IsActive();
};
// src: GUESS (confidence: low)
class SoundManager_006741c0
{
public:
    // src: GUESS (confidence: medium) [0x0086c1e0]
    Sound_006741c0* Find(int iSound);
};
extern SoundManager_006741c0* g_pSounds_006741c0;

// src: GUESS (confidence: low)
class Movie_00665dd0
{
public:
    // src: GUESS (confidence: low) [0x00665dd0]
    void Restore();
    void PlaySound_006684f0(const char* szSound);

    int m_ai00[0x8a];
    int m_iSound;  // +0x228, src: GUESS (confidence: medium)
};

// src: GUESS (confidence: low) [0x006684f0]
void Movie_00665dd0::PlaySound_006684f0(const char* szSound)
{
    if (szSound && g_pkDevice_00785670)
    {
        Sound_00785670 kSound;
        kSound.m_iSound = g_pkDevice_00785670->Play(3, szSound, 0, 0);
        int iPlayer = -1;
        g_kLog_00785670.Add(&iPlayer, &kSound);
        typedef int (__thiscall* GetFunction)(Log_00785670*, int*);
        m_iSound = reinterpret_cast<GetFunction>(GetVal_00453160)(&g_kLog_00785670, &iPlayer);
        if (g_pkDevice_00785670 && m_iSound >= 0)
        {
            Sound_006741c0* pkSound = g_pSounds_006741c0->Find(m_iSound);
            if (pkSound && pkSound->IsActive())
                Restore();
        }
    }
}
