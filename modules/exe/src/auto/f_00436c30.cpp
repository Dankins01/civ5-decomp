// c5d-cflags: -/GL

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
struct SteamServerConnectFailure_t
{
    // src: SDK
    int m_eResult;
};

// src: GUESS (confidence: low)
static inline FILogFile* GetNetConnectionLog_00436c30()
{
    Logger444930* logger = g_netLogger;
    if (logger && logger->isEnabled())
        return logger->openLog("net_connection_debug.log", 0, 0);
    return 0;
}

// src: GUESS (confidence: low)
struct ConnectionListener_00436c30
{
    virtual void v00() = 0; virtual void v01() = 0; virtual void v02() = 0; virtual void v03() = 0;
    virtual void v04() = 0; virtual void v05() = 0; virtual void v06() = 0; virtual void v07() = 0;
    virtual void v08() = 0; virtual void v09() = 0; virtual void v10() = 0; virtual void v11() = 0;
    virtual void v12() = 0; virtual void v13() = 0; virtual void v14() = 0; virtual void v15() = 0;
    // src: GUESS (confidence: low)
    virtual void OnServerConnected(int id, int reason) = 0;
};

// src: GUESS (confidence: low)
class NetSteamServer_00436c30
{
public:
    void OnServerConnectFailure(SteamServerConnectFailure_t* pFailure);

    virtual void v00();

    // src: GUESS (confidence: low)
    int m_iId;                                  // +0x04
    char m_pad08[0xc];
    // src: GUESS (confidence: low)
    ConnectionListener_00436c30* m_pListener;   // +0x14
    char m_pad18[0x9e];
    // src: GUESS (confidence: low)
    bool m_bConnected;                          // +0xb6
};

// src: GUESS (confidence: low) [0x00436c30]
void NetSteamServer_00436c30::OnServerConnectFailure(SteamServerConnectFailure_t* pFailure)
{
    m_bConnected = false;
    if (GetNetConnectionLog_00436c30())
        GetNetConnectionLog_00436c30()->Msg("STEAM: Server connection to Steam failed. (%u)", pFailure->m_eResult);
    if (m_pListener)
        m_pListener->OnServerConnected(m_iId, 3);
}
