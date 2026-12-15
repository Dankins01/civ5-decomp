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
typedef void* HServerListRequest;

// src: SDK
enum EMatchMakingServerResponse
{
    eServerResponded = 0,
    eServerFailedToRespond,
    eNoServersListedOnMasterServer
};

// src: SDK
class ISteamMatchmakingServers
{
public:
    virtual void v00() = 0;
    virtual void v01() = 0;
    virtual void v02() = 0;
    virtual void v03() = 0;
    virtual void v04() = 0;
    virtual void v05() = 0;
    // src: SDK
    virtual void ReleaseRequest(HServerListRequest hServerListRequest) = 0;
};

// src: SDK
extern "C" __declspec(dllimport) ISteamMatchmakingServers* SteamMatchmakingServers();

// src: SDK
class ISteamMatchmakingServerListResponse
{
public:
    // src: SDK
    virtual void ServerResponded(HServerListRequest hRequest, int iServer) = 0;
    // src: SDK
    virtual void ServerFailedToRespond(HServerListRequest hRequest, int iServer) = 0;
    // src: SDK
    virtual void RefreshComplete(HServerListRequest hRequest, EMatchMakingServerResponse response) = 0;
};

// src: GUESS (confidence: low)
static inline FILogFile* GetNetConnectionLog_0042ce80()
{
    Logger444930* logger = g_netLogger;
    if (logger && logger->isEnabled())
        return logger->openLog("net_connection_debug.log", 0, 0);
    return 0;
}

// src: GUESS (confidence: low)
struct NetEventBase_0042ce80
{
    NetEventBase_0042ce80(int iType) : m_iType(iType), m_i08(0) {}

    // src: GUESS (confidence: low)
    virtual void v00();

    // src: GUESS (confidence: low)
    int m_iType;        // +0x04
    // src: GUESS (confidence: low)
    int m_i08;          // +0x08
};

// src: GUESS (confidence: low)
struct NetEvent_0042ce80 : public NetEventBase_0042ce80
{
    NetEvent_0042ce80(int iValue) : NetEventBase_0042ce80(3), m_iValue(iValue) {}

    // src: GUESS (confidence: low)
    virtual void v00();
    // src: GUESS (confidence: low)
    int m_iValue;       // +0x0c
};

// src: GUESS (confidence: low)
struct NetListener_0042ce80
{
    virtual void v00() = 0; virtual void v01() = 0; virtual void v02() = 0;
    // src: GUESS (confidence: low)
    virtual void OnNetEvent(int iId, int iKind, int iFlags, NetEvent_0042ce80* pEvent) = 0;
};

// src: GUESS (confidence: low)
struct NetSession_0042ce80
{
    virtual void v00();

    // src: GUESS (confidence: low)
    int m_iId;                              // +0x04
    char m_pad08[0xc];
    // src: GUESS (confidence: low)
    NetListener_0042ce80* m_pListener;      // +0x14
};

// src: GUESS (confidence: low)
class ServerListRequest_0042ce80 : public ISteamMatchmakingServerListResponse
{
public:
    virtual void ServerResponded(HServerListRequest hRequest, int iServer);
    virtual void ServerFailedToRespond(HServerListRequest hRequest, int iServer);
    // When Steam has finished the server-list request: logs it, releases the request and
    // tells the session's listener.
    // src: GUESS (confidence: low) [0x0042ce80]
    virtual void RefreshComplete(HServerListRequest hRequest, EMatchMakingServerResponse response);

    // src: GUESS (confidence: low)
    NetSession_0042ce80* m_pSession;    // +0x04
    // src: GUESS (confidence: medium)
    HServerListRequest m_hRequest;      // +0x08
    // src: GUESS (confidence: low)
    int m_iValue;                       // +0x0c
};

void ServerListRequest_0042ce80::RefreshComplete(HServerListRequest hRequest, EMatchMakingServerResponse response)
{
    if (GetNetConnectionLog_0042ce80())
        GetNetConnectionLog_0042ce80()->Msg("STEAM: RequestServers complete");
    if (m_hRequest)
    {
        SteamMatchmakingServers()->ReleaseRequest(m_hRequest);
        m_hRequest = 0;
    }
    NetListener_0042ce80* pListener = m_pSession->m_pListener;
    if (pListener)
    {
        NetEvent_0042ce80 kEvent(m_iValue);
        pListener->OnNetEvent(m_pSession->m_iId, 2, 0, &kEvent);
    }
}
