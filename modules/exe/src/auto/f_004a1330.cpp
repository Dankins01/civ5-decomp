class ISteamUserStats;
extern "C" __declspec(dllimport) ISteamUserStats* __cdecl SteamUserStats();

// src: GUESS (confidence: low)
class Stats_004a1330 {
public:
    // src: GUESS (confidence: low) [0x004a1330]
    void Request(const unsigned long long* pullUser);
private:
    // src: GUESS (confidence: low) [0x004a12e0]
    void RequestFor(unsigned long long ullUser);
};

void Stats_004a1330::Request(const unsigned long long* pullUser)
{
    if (SteamUserStats() && pullUser)
        RequestFor(*pullUser);
}
