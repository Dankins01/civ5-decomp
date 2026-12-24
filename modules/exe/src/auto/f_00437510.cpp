// c5d-cflags: -/EHsc
// Ends a Steam game server's session with a client: finds the client's record, notes the closing in the
// log, tells Steam and takes the record off the list.
// c5d-review: iUnused stands for a dropped aligned local; see the note below.
#include "SteamApi.h"
#include <list>

// src: GUESS (confidence: low)
class FILogFile
{
public:
    virtual void v00();                           // src: GUESS (confidence: low)
    virtual void Msg(const char* szFormat, ...);  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Logger444930
{
    virtual void vf00() = 0;  // src: GUESS (confidence: low)
    virtual void vf04() = 0;  // src: GUESS (confidence: low)
    virtual void vf08() = 0;  // src: GUESS (confidence: low)
    virtual FILogFile* openLog(const char* szName, int iA, int iB) = 0;  // src: GUESS (confidence: low)
    virtual void vf10() = 0;  // src: GUESS (confidence: low)
    virtual void vf14() = 0;  // src: GUESS (confidence: low)
    virtual void vf18() = 0;  // src: GUESS (confidence: low)
    virtual bool isEnabled() = 0;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x060274f4]
extern Logger444930* g_netLogger;

// src: SDK
class ISteamGameServer
{
public:
    virtual void v00() = 0;  // src: SDK
    virtual void v01() = 0;  // src: SDK
    virtual void v02() = 0;  // src: SDK
    virtual void v03() = 0;  // src: SDK
    virtual void v04() = 0;  // src: SDK
    virtual void v05() = 0;  // src: SDK
    virtual void v06() = 0;  // src: SDK
    virtual void v07() = 0;  // src: SDK
    virtual void v08() = 0;  // src: SDK
    virtual void v09() = 0;  // src: SDK
    virtual void v10() = 0;  // src: SDK
    virtual void v11() = 0;  // src: SDK
    virtual void v12() = 0;  // src: SDK
    virtual void v13() = 0;  // src: SDK
    virtual void v14() = 0;  // src: SDK
    virtual void v15() = 0;  // src: SDK
    virtual void v16() = 0;  // src: SDK
    virtual void v17() = 0;  // src: SDK
    virtual void v18() = 0;  // src: SDK
    virtual void v19() = 0;  // src: SDK
    virtual void v20() = 0;  // src: SDK
    virtual void v21() = 0;  // src: SDK
    virtual void v22() = 0;  // src: SDK
    virtual void v23() = 0;  // src: SDK
    virtual void v24() = 0;  // src: SDK
    virtual void v25() = 0;  // src: SDK
    virtual void v26() = 0;  // src: SDK
    virtual void v27() = 0;  // src: SDK
    virtual void v28() = 0;  // src: SDK
    virtual void v29() = 0;  // src: SDK
    // src: SDK
    virtual void SendUserDisconnect(CSteamID kUser) = 0;
};
// src: SDK
extern "C" __declspec(dllimport) ISteamGameServer* SteamGameServer();

// src: GUESS (confidence: low)
__forceinline FILogFile* GetNetConnectionLog_00436ac0()
{
    Logger444930* pLogger = g_netLogger;
    if (pLogger && pLogger->isEnabled())
        return pLogger->openLog("net_connection_debug.log", 0, 0);
    return 0;
}

// src: GUESS (confidence: low)
struct Session_00437510;
// src: GUESS (confidence: low)
#pragma pack(push, 4)
// src: GUESS (confidence: low)
struct Client_00437510
{
    Session_00437510* m_pSession;  // src: GUESS (confidence: low)
    CSteamID m_kUser;              // src: GUESS (confidence: low)
};
#pragma pack(pop)
// src: LIB
typedef std::list<Client_00437510*> Clients_00437510;
// src: GUESS (confidence: low)
struct Session_00437510
{
    // src: GUESS (confidence: low) [0x00436040]
    void RemoveFrom_00436040(Clients_00437510& kClients);
};

// src: GUESS (confidence: low)
class NetSteamServer_00436ac0
{
public:
    // src: GUESS (confidence: low) [0x00437510]
    void Disconnect(Session_00437510* pSession);

private:
    // src: GUESS (confidence: low)
    static __forceinline Client_00437510* FindClient(Clients_00437510& kClients, Session_00437510* pSession)
    {
        // c5d-review: never read. The original has an 8-byte aligned frame here with nothing in it, so its
        // code has some aligned local that the compiler dropped; this stands for it.
        __declspec(align(8)) int iUnused = 0;
        for (Clients_00437510::iterator it = kClients.begin(); it != kClients.end(); ++it)
        {
            if ((*it)->m_pSession == pSession)
                return *it;
        }
        return 0;
    }
    char m_ac00[0xc4];            // src: GUESS (confidence: low)
    Clients_00437510 m_kClients;  // src: GUESS (confidence: low)
};

void NetSteamServer_00436ac0::Disconnect(Session_00437510* pSession)
{
    Client_00437510* pClient = FindClient(m_kClients, pSession);
    if (pClient)
    {
        if (GetNetConnectionLog_00436ac0())
        {
            GetNetConnectionLog_00436ac0()->Msg("STEAM: Server connection closed to SteamID = %u:%u:%u",
                                                pClient->m_kUser.m_steamid.m_comp.m_unAccountID,
                                                pClient->m_kUser.GetUnAccountInstance(), pClient->m_kUser.GetEAccountType());
        }
        SteamGameServer()->SendUserDisconnect(pClient->m_kUser);
        pSession->RemoveFrom_00436040(m_kClients);
    }
}
