// Sets how many members this object's Steam lobby can hold; does nothing without Steam or a lobby
// id.
#include "SteamApi.h"

// src: GUESS (confidence: low)
class LobbyHost_0042bdb0
{
public:
    // src: GUESS (confidence: low) [0x0042bdb0]
    void SetLobbyMemberLimit(int iMaxMembers);

    char m_pad00[0x30];
    // src: GUESS (confidence: low)
    CSteamID m_lobbyId;  // +0x30
};

void LobbyHost_0042bdb0::SetLobbyMemberLimit(int iMaxMembers)
{
    ISteamMatchmaking* matchmaking = SteamMatchmaking();
    if (matchmaking != 0 && m_lobbyId.IsLobby())
        matchmaking->SetLobbyMemberLimit(m_lobbyId, iMaxMembers);
}