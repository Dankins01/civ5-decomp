// src: SDK
struct CSteamID
{
    CSteamID() : m_unAccountID(0), m_unAccountInstance(0), m_EAccountType(0), m_EUniverse(0) {}

    unsigned int m_unAccountID;             // src: SDK
    unsigned int m_unAccountInstance : 20;  // src: SDK
    unsigned int m_EAccountType : 4;        // src: SDK
    unsigned int m_EUniverse : 8;           // src: SDK
};

// src: SDK
class ISteamMatchmaking
{
public:
    virtual void v00() = 0;
    virtual void v01() = 0;
    virtual void v02() = 0;
    virtual void v03() = 0;
    virtual void v04() = 0;
    virtual void v05() = 0;
    virtual void v06() = 0;
    virtual void v07() = 0;
    virtual void v08() = 0;
    virtual void v09() = 0;
    virtual void v10() = 0;
    virtual void v11() = 0;
    virtual void v12() = 0;
    virtual void v13() = 0;
    virtual void v14() = 0;
    // src: SDK
    virtual void LeaveLobby(CSteamID steamIDLobby) = 0;
};

// src: SDK
extern "C" __declspec(dllimport) ISteamMatchmaking* SteamMatchmaking();

// The length sits 8 bytes before the text.
// src: GUESS (confidence: low)
struct String_0042a8a0
{
    void Clear()
    {
        int* piLength = (int*)m_pszText - 2;
        if (*piLength)
        {
            *m_pszText = 0;
            ((int*)m_pszText)[-2] = 0;
        }
    }

    char* m_pszText;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Lobby_0042a8a0
{
public:
    // src: GUESS (confidence: low) [0x0042a8a0]
    int Leave();

private:
    char m_pad00[0x30];             // src: GUESS (confidence: low)
    CSteamID m_kLobby;              // src: GUESS (confidence: low)
    String_0042a8a0 m_kName;        // src: GUESS (confidence: low)
};

// Leaves the lobby and forgets it. Returns 1, or 4 when Steam isn't there.
int Lobby_0042a8a0::Leave()
{
    ISteamMatchmaking* pMatchmaking = SteamMatchmaking();
    if (pMatchmaking)
    {
        // A chat account with the lobby flag.
        if (m_kLobby.m_EAccountType == 8 && (m_kLobby.m_unAccountInstance & 0x40000))
            pMatchmaking->LeaveLobby(m_kLobby);
        m_kLobby = CSteamID();
        m_kName.Clear();
        return 1;
    }
    return 4;
}
