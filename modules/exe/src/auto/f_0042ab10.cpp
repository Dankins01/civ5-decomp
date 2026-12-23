// c5d-cflags: -/EHsc
// The name kept with this object's Steam lobby; empty without Steam or a lobby id.

// Steamworks SDK pieces; only what this needs.
// src: LIB
class CSteamID
{
public:
    // src: LIB
    bool IsLobby() const { return m_EAccountType == 8 && (m_unAccountInstance & 0x40000) != 0; }

    unsigned int m_unAccountID : 32;        // src: LIB
    unsigned int m_unAccountInstance : 20;  // src: LIB
    unsigned int m_EAccountType : 4;        // src: LIB
    unsigned int m_EUniverse : 8;           // src: LIB
};

// src: LIB
class ISteamMatchmaking
{
public:
    virtual void v00() = 0;  // src: LIB
    virtual void v01() = 0;  // src: LIB
    virtual void v02() = 0;  // src: LIB
    virtual void v03() = 0;  // src: LIB
    virtual void v04() = 0;  // src: LIB
    virtual void v05() = 0;  // src: LIB
    virtual void v06() = 0;  // src: LIB
    virtual void v07() = 0;  // src: LIB
    virtual void v08() = 0;  // src: LIB
    virtual void v09() = 0;  // src: LIB
    virtual void v10() = 0;  // src: LIB
    virtual void v11() = 0;  // src: LIB
    virtual void v12() = 0;  // src: LIB
    virtual void v13() = 0;  // src: LIB
    virtual void v14() = 0;  // src: LIB
    virtual void v15() = 0;  // src: LIB
    virtual void v16() = 0;  // src: LIB
    virtual void v17() = 0;  // src: LIB
    virtual void v18() = 0;  // src: LIB
    virtual const char* GetLobbyData(CSteamID steamIDLobby, const char* pchKey) = 0;  // src: LIB
};
// src: LIB [0x00939e50]
extern "C" __declspec(dllimport) ISteamMatchmaking* SteamMatchmaking();

// src: GUESS (confidence: medium)
class FStringA
{
public:
    // src: GUESS (confidence: medium) [0x004218f0]
    FStringA(const char* pszText);
    FStringA(const FStringA& kOther);

    // src: GUESS (confidence: medium)
    char* m_pszData;
};

// The empty text.
// src: GUESS (confidence: low) [0x00a13f97]
extern "C" const char aDefault_009dea08[];

// An object that holds a Steam lobby id (as in f_0042be00.cpp).
// src: GUESS (confidence: low)
class Unk_009c1a58
{
public:
    // src: GUESS (confidence: low) [0x0042ab10]
    FStringA GetLobbyName();

    char m_pad00[0x30];
    // src: GUESS (confidence: medium)
    CSteamID m_lobbyId;  // +0x30
};

FStringA Unk_009c1a58::GetLobbyName()
{
    ISteamMatchmaking* pMatchmaking = SteamMatchmaking();
    if (pMatchmaking != 0 && m_lobbyId.IsLobby())
        return FStringA(pMatchmaking->GetLobbyData(m_lobbyId, "_NAME_"));
    return FStringA(aDefault_009dea08);
}
