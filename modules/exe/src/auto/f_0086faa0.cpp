// Stops everything that plays, so that an audio file can be loaded again.
// src: GUESS (confidence: low) [0x00422eb0]
bool Log_00422eb0(int iLevel, const char* szFormat, ...);
// src: GUESS (confidence: low)
class PathState_0087ed30
{
public:
    // src: GUESS (confidence: low) [0x0087e420]
    bool IsUsed() const;
    // src: GUESS (confidence: low) [0x0087ef10]
    void EnableHostsAndReset();

    // src: GUESS (confidence: low)
    char m_ac00[0x88];
};
// src: GUESS (confidence: low)
class Group_0091c390
{
public:
    // src: GUESS (confidence: low) [0x00881e60]
    void RemoveAll();

    // src: GUESS (confidence: low)
    char m_ac00[0x10];
};
// src: GUESS (confidence: low)
class Pair_00881ac0
{
public:
    // src: GUESS (confidence: low) [0x00881ac0]
    bool Fade(float fTime);

    // src: GUESS (confidence: low)
    char m_ac00[0x160];
};
// src: GUESS (confidence: low)
class Engine_00841ca0
{
public:
    // src: GUESS (confidence: low) [0x0086eef0]
    void StopAll();
    // src: GUESS (confidence: low) [0x0086f7e0]
    void Update();
    // src: GUESS (confidence: low) [0x0086faa0]
    void PrepareReload(const char* szFile);

    // src: GUESS (confidence: low)
    char m_ac0000[0xa5c];
    // src: GUESS (confidence: low)
    Group_0091c390 m_kMusic;
    // src: GUESS (confidence: low)
    Group_0091c390 m_kSounds;
    // src: GUESS (confidence: low)
    char m_ac0a7c[8];
    // src: GUESS (confidence: low)
    PathState_0087ed30 m_akPaths[100];
    // src: GUESS (confidence: low)
    Pair_00881ac0 m_kPair;
    // src: GUESS (confidence: low)
    bool m_bReload;
};

// src: GUESS (confidence: low) [0x0086faa0]
void Engine_00841ca0::PrepareReload(const char* szFile)
{
    Log_00422eb0(1, "HOTLOADING Audio file '%s'", szFile);
    m_bReload = true;
    m_kPair.Fade(0.0f);
    m_kMusic.RemoveAll();
    m_kSounds.RemoveAll();
    for (int i = 0; i < 100; ++i)
    {
        if (m_akPaths[i].IsUsed())
            m_akPaths[i].EnableHostsAndReset();
    }
    StopAll();
    Update();
}
