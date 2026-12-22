// c5d-cflags: -/EHsc
// Reads one of the game's Steam stats by its index in the stat-name list: false when Steam's user
// stats are missing, the stats haven't arrived yet, there is nowhere to write or the index is out
// of range; otherwise whatever ISteamUserStats::GetStat returns.
#include <vector>

// Only the slots up to GetStat are declared; slot 1 is the float overload.
// src: SDK
class ISteamUserStats
{
public:
    // src: SDK
    virtual bool RequestCurrentStats() = 0;
    virtual void v01() = 0;
    // src: SDK
    virtual bool GetStat(const char* pchName, int* pData) = 0;  // +0x08
};

// src: SDK
extern "C" __declspec(dllimport) ISteamUserStats* SteamUserStats();

// src: GUESS (confidence: low)
class Stats_004a1290
{
public:
    // src: GUESS (confidence: low) [0x004a1290]
    bool GetStat(int iIndex, int* piValue);

    char m_ac00[0x4c];
    // src: GUESS (confidence: low)
    std::vector<const char*> m_kNames;  // +0x4c
    char m_ac5c[2];
    // src: GUESS (confidence: low)
    bool m_bStatsReady;                 // +0x5e
};

bool Stats_004a1290::GetStat(int iIndex, int* piValue)
{
    ISteamUserStats* pStats = SteamUserStats();
    if (pStats && m_bStatsReady && piValue && iIndex >= 0 && (unsigned)iIndex < m_kNames.size())
        return pStats->GetStat(m_kNames[iIndex], piValue);
    return false;
}
