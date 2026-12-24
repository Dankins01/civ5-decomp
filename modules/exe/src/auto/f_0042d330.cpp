// c5d-cflags: -/EHsc
// Changes the Steam authentication ticket a connection holds; the old one, if any, is given back to Steam
// (which is noted in the network log).

// src: GUESS (confidence: low)
class FILogFile
{
public:
    virtual void v00();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void Msg(const char* szFormat, ...);
};

// src: SDK
class FLogFileMgr
{
public:
    virtual void v00();  // src: GUESS (confidence: low)
    virtual void v01();  // src: GUESS (confidence: low)
    virtual void v02();  // src: GUESS (confidence: low)
    // src: SDK
    virtual FILogFile* GetLog(const char* name, int flags, int unknown);
    virtual void v04();  // src: GUESS (confidence: low)
    virtual void v05();  // src: GUESS (confidence: low)
    virtual void v06();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual bool IsLogging();
};
// src: GUESS (confidence: low) [0x060274f4]
extern "C" FLogFileMgr* s_pLogFileMgr;

// src: GUESS (confidence: low)
static inline FILogFile* GetNetConnectionLog_0042d330()
{
    FLogFileMgr* mgr = s_pLogFileMgr;
    if (mgr && mgr->IsLogging())
        return mgr->GetLog("net_connection_debug.log", 0, 0);
    return 0;
}

// Steamworks' user interface; only the slot used here is named.
// src: SDK
class ISteamUser
{
public:
    virtual void v00();  // src: GUESS (confidence: low)
    virtual void v01();  // src: GUESS (confidence: low)
    virtual void v02();  // src: GUESS (confidence: low)
    virtual void v03();  // src: GUESS (confidence: low)
    virtual void v04();  // src: GUESS (confidence: low)
    virtual void v05();  // src: GUESS (confidence: low)
    virtual void v06();  // src: GUESS (confidence: low)
    virtual void v07();  // src: GUESS (confidence: low)
    virtual void v08();  // src: GUESS (confidence: low)
    virtual void v09();  // src: GUESS (confidence: low)
    virtual void v10();  // src: GUESS (confidence: low)
    virtual void v11();  // src: GUESS (confidence: low)
    virtual void v12();  // src: GUESS (confidence: low)
    virtual void v13();  // src: GUESS (confidence: low)
    virtual void v14();  // src: GUESS (confidence: low)
    virtual void v15();  // src: GUESS (confidence: low)
    // src: SDK
    virtual void CancelAuthTicket(unsigned int hAuthTicket) = 0;
};
// src: SDK [0x00939e38]
extern "C" __declspec(dllimport) ISteamUser* SteamUser();

// src: GUESS (confidence: low)
class Connection_0042d3d0
{
public:
    // src: GUESS (confidence: low) [0x0042d330]
    void SetAuthTicket(unsigned int uiTicket);
    // src: GUESS (confidence: low) [0x0042d3d0]
    void OnRemoved(int iPlayer);

    int m_ai00[3];             // src: GUESS (confidence: low)
    int m_iHost;               // src: GUESS (confidence: low)
    int m_ai10[0x4c];          // src: GUESS (confidence: low)
    unsigned int m_uiTicket;   // src: GUESS (confidence: low)
};

void Connection_0042d3d0::SetAuthTicket(unsigned int uiTicket)
{
    if (m_uiTicket != 0)
    {
        SteamUser()->CancelAuthTicket(m_uiTicket);
        if (GetNetConnectionLog_0042d330())
            GetNetConnectionLog_0042d330()->Msg("STEAM: Releasing authentication ticket");
    }
    m_uiTicket = uiTicket;
}
