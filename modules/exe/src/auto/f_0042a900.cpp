// Makes this object's Steam lobby friends-only; false without Steam or a lobby id.
#include "SteamApi.h"

// src: GUESS (confidence: low)
class LobbyHost_0042a900
{
public:
    // src: GUESS (confidence: low) [0x0042a900]
    bool MakeLobbyFriendsOnly();

    char m_pad00[0x30];
    // src: GUESS (confidence: low)
    CSteamID m_lobbyId;  // +0x30
};

bool LobbyHost_0042a900::MakeLobbyFriendsOnly()
{
    ISteamMatchmaking* matchmaking = SteamMatchmaking();
    if (matchmaking != 0 && m_lobbyId.IsLobby())
        return matchmaking->SetLobbyType(m_lobbyId, k_ELobbyTypeFriendsOnly);
    return false;
}