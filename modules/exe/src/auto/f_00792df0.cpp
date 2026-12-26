// c5d-cflags: -/EHsc -/GL +/GS-
// Turns the game's sound options on once the sound is running.
// src: GUESS (confidence: low)
struct Timer_00792df0
{
    // src: GUESS (confidence: low) [0x004d6fc0]
    Timer_00792df0(const char* szName, int iUnknown);
    // src: GUESS (confidence: low) [0x004d7080]
    ~Timer_00792df0();
    char m_ac000[0x120];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Engine_00792df0
{
public:
    // src: GUESS (confidence: low) [0x0086bf80]
    bool IsReady() const;
    // src: GUESS (confidence: low) [0x007834d0]
    void LoadScripts();
    // src: GUESS (confidence: low)
    __forceinline float GetDistance0() const { return m_afDistances[0]; }
    // src: GUESS (confidence: low)
    __forceinline float GetDistance1() const { return m_afDistances[1]; }
    // src: GUESS (confidence: low)
    __forceinline float GetDistance2() const { return m_afDistances[2]; }
    char m_ac000[0x114];  // src: GUESS (confidence: low)
    float m_afDistances[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_00792df0* g_pkEngine_00665d50;
// src: GUESS (confidence: low)
class Options_00665480
{
public:
    // src: GUESS (confidence: low) [0x00792df0]
    void StartSound();
    // src: GUESS (confidence: low) [0x00792d50]
    void PostDeferred();

private:
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
    float m_afDistances[3];  // src: GUESS (confidence: low)
};

void Options_00665480::StartSound()
{
    Timer_00792df0 kTimer("cvAudioSystem::Startup", 0);
    m_uiFlags |= 1;
    if (g_pkEngine_00665d50 != 0 && g_pkEngine_00665d50->IsReady())
    {
        g_pkEngine_00665d50->LoadScripts();
        m_afDistances[0] = g_pkEngine_00665d50->GetDistance0();
        m_afDistances[1] = g_pkEngine_00665d50->GetDistance1();
        m_afDistances[2] = g_pkEngine_00665d50->GetDistance2();
        PostDeferred();
    }
}
