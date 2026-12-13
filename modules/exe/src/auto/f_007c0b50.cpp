// c5d-cflags: -/EHsc -/GL
// c5d-pch: string
#include <stdio.h>
#include <string>

// src: GUESS (confidence: medium) [0x009bd768]
extern const char g_szPlayerInfoFormat_009bd768[];

// src: GUESS (confidence: medium) [0x007c0b50]
class NetPlayerInfo_007c0b50
{
public:
    // src: GUESS (confidence: medium) [0x007c0b50]
    void ToString(char* buffer, size_t size);

    char m_pad00[0x30];
    std::string m_strName;
    std::string m_strCivDesc;
    std::string m_strCivShortDesc;
    std::string m_strCivAdjective;
    char m_padA0[0x38];
    int m_iHandicap;
    int m_iCiv;
    int m_iId;
    int m_iTeam;
    int m_iLeader;
    int m_iColor;
    int m_iClaim;
    int m_iSlotStatus;
    char m_padF8[3];
    bool m_bReady;
    bool m_bTurnNotifySteamInvite;
    bool m_bTurnNotifyEmail;
    std::string m_strTurnNotifyEmailAddress;
    std::string m_strCivKey;
    char m_pad138[0x10];
    std::string m_strLeaderKey;
};

void NetPlayerInfo_007c0b50::ToString(char* buffer, size_t size)
{
    bool bEmail = m_bTurnNotifyEmail;
    bool bSteamInvite = m_bTurnNotifySteamInvite;
    bool bReady = m_bReady;
    int iSlotStatus = m_iSlotStatus;
    int iClaim = m_iClaim;
    int iColor = m_iColor;
    int iLeader = m_iLeader;
    int iTeam = m_iTeam;
    int iHandicap = m_iHandicap;
    int iCiv = m_iCiv;
    const char* szCivAdjective = m_strCivAdjective.c_str();
    const char* szCivShortDesc = m_strCivShortDesc.c_str();
    const char* szCivDesc = m_strCivDesc.c_str();
    const char* szName = m_strName.c_str();
    int iId = m_iId;
    sprintf_s(buffer, size, g_szPlayerInfoFormat_009bd768,
              iId, szName, szCivDesc, szCivShortDesc,
              szCivAdjective, iCiv, m_strCivKey.c_str(), iHandicap, iTeam,
              iLeader, m_strLeaderKey.c_str(), iColor, iClaim, iSlotStatus, bReady,
              bSteamInvite, bEmail, m_strTurnNotifyEmailAddress.c_str());
}
