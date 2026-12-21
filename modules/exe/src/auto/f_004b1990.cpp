// c5d-cflags: -/GL
// c5d-pch: string
#include <string>
#include "SteamApi.h"

// src: SDK
struct LeaderboardFindResult_t;

// A Steam leaderboard looked up by name.
// src: GUESS (confidence: low)
class Leaderboard_004b1990
{
public:
    // Starts the Steam lookup of the leaderboard named m_strName; the result arrives in
    // OnFindLeaderboard.
    // src: GUESS (confidence: medium) [0x004b1990]
    void Find();
    // src: GUESS (confidence: low) [0x004b1920]
    void OnFindLeaderboard(LeaderboardFindResult_t* pResult, bool bIOFailure);

    char m_pad00[0x20];
    // src: GUESS (confidence: low)
    CCallResult<Leaderboard_004b1990, LeaderboardFindResult_t> m_callFind;  // +0x20
    char m_pad40[8];
    // src: GUESS (confidence: low)
    std::string m_strName;                                                    // +0x48
};

void Leaderboard_004b1990::Find()
{
    m_callFind.Set(SteamUserStats()->FindLeaderboard(m_strName.c_str()), this,
        &Leaderboard_004b1990::OnFindLeaderboard);
}
