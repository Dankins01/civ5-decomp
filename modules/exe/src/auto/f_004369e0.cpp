// c5d-cflags: -/GL
#include "SteamApi.h"

// src: GUESS (confidence: low)
class FILogFile
{
public:
    virtual void v00();
    // src: GUESS (confidence: low)
    virtual void Msg(const char* fmt, ...);
};

// src: GUESS (confidence: low) [0x00444930]
struct Logger444930 {
    virtual void vf00() = 0;
    virtual void vf04() = 0;
    virtual void vf08() = 0;
    virtual FILogFile* openLog(const char* name, int a2, int a3) = 0;
    virtual void vf10() = 0;
    virtual void vf14() = 0;
    virtual void vf18() = 0;
    virtual bool isEnabled() = 0;
};

// src: GUESS (confidence: low) [0x00444930]
extern Logger444930* g_netLogger;

// src: SDK
class ISteamGameServer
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
    // src: SDK
    virtual bool BSecure() = 0;
    // src: SDK
    virtual CSteamID GetSteamID() = 0;
};

// src: SDK
extern "C" __declspec(dllimport) ISteamGameServer* SteamGameServer();

// src: SDK
struct SteamServersConnected_t
{
};

// src: GUESS (confidence: low)
static inline FILogFile* GetNetConnectionLog_004369e0()
{
    Logger444930* logger = g_netLogger;
    if (logger && logger->isEnabled())
        return logger->openLog("net_connection_debug.log", 0, 0);
    return 0;
}

// src: GUESS (confidence: low)
struct ConnectionListener_004369e0
{
    virtual void v00() = 0; virtual void v01() = 0; virtual void v02() = 0; virtual void v03() = 0;
    virtual void v04() = 0; virtual void v05() = 0; virtual void v06() = 0; virtual void v07() = 0;
    virtual void v08() = 0; virtual void v09() = 0; virtual void v10() = 0; virtual void v11() = 0;
    virtual void v12() = 0; virtual void v13() = 0; virtual void v14() = 0; virtual void v15() = 0;
    // src: GUESS (confidence: low)
    virtual void OnServerConnected(int id, int reason) = 0;
};

// src: GUESS (confidence: low)
class NetSteamServer_004369e0
{
public:
    void OnServersConnected(SteamServersConnected_t* pConnected);

    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18();
    // src: GUESS (confidence: low)
    virtual void UpdateState();

    // src: GUESS (confidence: low)
    int m_iId;                                  // +0x04
    char m_pad08[0xc];
    // src: GUESS (confidence: low)
    ConnectionListener_004369e0* m_pListener;   // +0x14
    char m_pad18[0x9e];
    // src: GUESS (confidence: low)
    bool m_bConnected;                          // +0xb6
};

// src: GUESS (confidence: low) [0x004369e0]
void NetSteamServer_004369e0::OnServersConnected(SteamServersConnected_t* pConnected)
{
    m_bConnected = true;
    if (GetNetConnectionLog_004369e0())
    {
        CSteamID id = SteamGameServer()->GetSteamID();
        GetNetConnectionLog_004369e0()->Msg("STEAM: Server connected to Steam. SteamID = %u:%u:%u",
                                            id.m_steamid.m_comp.m_unAccountID, id.GetUnAccountInstance(),
                                            id.GetEAccountType());
    }
    UpdateState();
    if (m_pListener)
        m_pListener->OnServerConnected(m_iId, 0);
}
