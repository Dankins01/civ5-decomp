// c5d-cflags: -/EHsc -/GL
// Writes every achievement and every number that Steam keeps for the player to a log file of its own.

// src: GUESS (confidence: low)
class Log_004a1860
{
public:
    virtual void V00();
    // src: GUESS (confidence: low)
    virtual void __cdecl Write(const char* szFormat, ...);
};
// src: GUESS (confidence: low)
class LogFiles_004a1860
{
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    // src: GUESS (confidence: low)
    virtual Log_004a1860* Open(const char* szName, int iA, int iB);
};
// src: GUESS (confidence: low) [0x00468360]
LogFiles_004a1860* GetLogFiles_004a1860();
// src: GUESS (confidence: low)
class Stats_004a1860
{
public:
    virtual void V00();
    virtual void V01();
    // src: GUESS (confidence: low)
    virtual bool GetStat(const char* szName, int* piValue);
    virtual void V03();
    virtual void V04();
    virtual void V05();
    // src: GUESS (confidence: low)
    virtual bool GetAchievement(const char* szName, bool* pbUnlocked);
    virtual void V07();
    virtual void V08();
    virtual void V09();
    virtual void V0a();
    virtual void V0b();
    // src: GUESS (confidence: low)
    virtual const char* GetAchievementText(const char* szName, const char* szWhich);
};
// src: SDK
extern "C" __declspec(dllimport) Stats_004a1860* __cdecl SteamUserStats();

// src: GUESS (confidence: low)
struct Achievement_004a1860
{
    const char* m_szName;
    bool m_bUnlocked;
};
// src: GUESS (confidence: low)
template <class T>
struct List_004a1860
{
    // src: GUESS (confidence: low)
    __forceinline int GetSize() const { return m_pEnd - m_pBegin; }
    T* m_pBegin;
    T* m_pEnd;
    int m_i08;
};
// The word is in the program in several places.
// src: EXE [0x009421e4]
extern const char g_szName_009421e4[];
// The line of stars is in the program twice.
// src: EXE [0x009421a0]
extern const char g_szStars_009421a0[];
// src: EXE [0x009422b0]
extern const char g_szStars_009422b0[];

// src: GUESS (confidence: low)
class SteamStats_004a1860
{
public:
    // src: GUESS (confidence: low) [0x004a1860]
    void Read();

    char m_ac00[0x40];
    List_004a1860<Achievement_004a1860> m_kAchievements;  // +0x40
    int m_i4c;
    List_004a1860<const char*> m_kStats;              // +0x50
    bool m_b5c;
    bool m_b5d;
    bool m_bRead;                                 // +0x5e
};

void SteamStats_004a1860::Read()
{
    static LogFiles_004a1860* s_pFiles = GetLogFiles_004a1860();
    static Log_004a1860* s_pLog = s_pFiles->Open("achievements_debug.log", 0, 0);
    Stats_004a1860* pStats = SteamUserStats();
    if (!pStats)
        return;
    if (s_pLog)
    {
        s_pLog->Write("** Achievements (%d Total) **************************************", m_kAchievements.GetSize());
        s_pLog->Write(g_szStars_009421a0);
    }
    int iIndex = 0;
    int iUnlocked = 0;
    for (Achievement_004a1860* p = m_kAchievements.m_pBegin; p != m_kAchievements.m_pEnd; ++p)
    {
        if (pStats->GetAchievement(p->m_szName, &p->m_bUnlocked))
        {
            if (p->m_bUnlocked)
                ++iUnlocked;
            if (s_pLog)
            {
                const char* szTitle = pStats->GetAchievementText(p->m_szName, g_szName_009421e4);
                pStats->GetAchievementText(p->m_szName, "desc");
                s_pLog->Write("%3d (%s): %s (%s) = %s", iIndex, p->m_bUnlocked ? "U" : "L", p->m_szName, szTitle, p->m_bUnlocked ? "Unlocked" : "Locked");
            }
        }
        else
        {
            if (s_pLog)
                s_pLog->Write("%d: ERROR: Couldn't retrieve %s", iIndex, p->m_szName);
            p->m_bUnlocked = false;
        }
        ++iIndex;
    }
    if (s_pLog)
    {
        s_pLog->Write("Achievements Unlocked: %d of %d", iUnlocked, m_kAchievements.GetSize());
        if (s_pLog)
        {
            s_pLog->Write("** Statistics (%d Total) *****************************************", m_kStats.GetSize());
            s_pLog->Write(g_szStars_009422b0);
            int iValue = 0;
            for (const char** p = m_kStats.m_pBegin; p != m_kStats.m_pEnd; ++p)
            {
                if (pStats->GetStat(*p, &iValue))
                    s_pLog->Write("Steam Stat: %s = %d", *p, iValue);
                else
                    s_pLog->Write("ERROR: Couldn't retrieve %s", *p);
            }
        }
    }
    m_bRead = true;
}
