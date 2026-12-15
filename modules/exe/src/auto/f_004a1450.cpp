// c5d-cflags: -/EHsc -/GL
// Unlocks a Steam achievement by index. Not with mods active (except achievements 75 to 77, or
// when the owner's flag at 0xf1c allows it) and not in a network game. Returns true when the
// achievement is (now) unlocked.
#include <vector>

// Declared here rather than in SteamApi.h, which does not have SetAchievement yet.
// src: SDK
class ISteamUserStats
{
public:
    // src: SDK
    virtual bool RequestCurrentStats() = 0;
    virtual void v01() = 0;
    virtual void v02() = 0;
    virtual void v03() = 0;
    virtual void v04() = 0;
    virtual void v05() = 0;
    virtual void v06() = 0;
    // src: SDK
    virtual bool SetAchievement(const char* pchName) = 0;
};

// src: SDK
extern "C" __declspec(dllimport) ISteamUserStats* SteamUserStats();

// Declared the same way in f_00408110.cpp (only the method used here).
// src: GUESS (confidence: low)
struct ModsDatabase_00408110 {
    bool HasActivatedMods();
};

// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    unsigned char m_pad0[0xabc];
    // src: GUESS (confidence: low)
    ModsDatabase_00408110 m_kModsDatabase;      // +0xabc
    unsigned char m_padabd[0xf1c - 0xabd];
    // src: GUESS (confidence: low)
    bool m_bAchievementsWithMods;               // +0xf1c
};

// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;

// src: GUESS (confidence: low)
class Game_004a1450
{
public:
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall v02();
    virtual void __stdcall v03();
    virtual void __stdcall v04();
    virtual void __stdcall v05();
    virtual void __stdcall v06();
    virtual void __stdcall v07();
    virtual void __stdcall v08();
    virtual void __stdcall v09();
    virtual void __stdcall v0a();
    virtual void __stdcall v0b();
    virtual void __stdcall v0c();
    virtual void __stdcall v0d();
    virtual void __stdcall v0e();
    virtual void __stdcall v0f();
    virtual void __stdcall v10();
    virtual void __stdcall v11();
    virtual void __stdcall v12();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsNetworkMultiplayer();
};

// The handle CreateHandle_00423c50 returns (declared in f_006c7f00.cpp), seen here through this
// file's interface view.
// src: GUESS (confidence: low)
struct Handle_00423c50
{
    Handle_00423c50(const Handle_00423c50& other);
    ~Handle_00423c50()
    {
        if (m_p)
            m_p->Release();
    }
    Game_004a1450* Detach()
    {
        Game_004a1450* p = m_p;
        m_p = 0;
        return p;
    }
    Game_004a1450* m_p;
};

// src: GUESS (confidence: low) [0x00423c50]
Handle_00423c50 CreateHandle_00423c50();

// src: GUESS (confidence: low)
struct Achievement_004a1450
{
    // src: GUESS (confidence: low)
    const char* m_szApiName;
    // src: GUESS (confidence: low)
    bool m_bUnlocked;
};

// src: GUESS (confidence: low)
class Achievements_004a1450
{
public:
    // src: GUESS (confidence: low) [0x004a1450]
    bool Unlock(int iAchievement);

    char m_pad00[0x3c];
    // src: GUESS (confidence: low)
    std::vector<Achievement_004a1450> m_vAchievements;  // +0x3c
    char m_pad4c[0x5d - 0x4c];
    // src: GUESS (confidence: low)
    bool m_bDirty;                      // +0x5d
    // src: GUESS (confidence: low)
    bool m_bStatsReady;                 // +0x5e
};

bool Achievements_004a1450::Unlock(int iAchievement)
{
    if (g_pEngineOwner_0076c1c0->m_kModsDatabase.HasActivatedMods() && (iAchievement < 75 || iAchievement > 77)
        && !g_pEngineOwner_0076c1c0->m_bAchievementsWithMods)
        return false;

    Game_004a1450* pGame = CreateHandle_00423c50().Detach();
    if (pGame->IsNetworkMultiplayer())
    {
        pGame->Release();
        return false;
    }

    ISteamUserStats* pStats = SteamUserStats();
    if (pStats && m_bStatsReady && iAchievement >= 0 && iAchievement < m_vAchievements.size())
    {
        if (m_vAchievements[iAchievement].m_bUnlocked)
        {
            pGame->Release();
            return true;
        }
        if (pStats->SetAchievement(m_vAchievements[iAchievement].m_szApiName))
        {
            m_vAchievements[iAchievement].m_bUnlocked = true;
            m_bDirty = true;
            pGame->Release();
            return true;
        }
    }
    pGame->Release();
    return false;
}
