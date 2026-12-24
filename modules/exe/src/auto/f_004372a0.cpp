// c5d-cflags: -/EHsc
// Shuts the Steam game server down (which is noted in the network log): closes the host's connection, stops
// the heartbeats and logs off.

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
static inline FILogFile* GetNetConnectionLog_004372a0()
{
    FLogFileMgr* mgr = s_pLogFileMgr;
    if (mgr && mgr->IsLogging())
        return mgr->GetLog("net_connection_debug.log", 0, 0);
    return 0;
}

// Steamworks' game server interface; only the slots used here are named.
// src: SDK
class ISteamGameServer
{
public:
    virtual void v00();  // src: GUESS (confidence: low)
    virtual void v01();  // src: GUESS (confidence: low)
    virtual void v02();  // src: GUESS (confidence: low)
    virtual void v03();  // src: GUESS (confidence: low)
    virtual void v04();  // src: GUESS (confidence: low)
    virtual void v05();  // src: GUESS (confidence: low)
    virtual void v06();  // src: GUESS (confidence: low)
    // src: SDK
    virtual void LogOff() = 0;
    virtual void v08();  // src: GUESS (confidence: low)
    virtual void v09();  // src: GUESS (confidence: low)
    virtual void v10();  // src: GUESS (confidence: low)
    virtual void v11();  // src: GUESS (confidence: low)
    virtual void v12();  // src: GUESS (confidence: low)
    virtual void v13();  // src: GUESS (confidence: low)
    virtual void v14();  // src: GUESS (confidence: low)
    virtual void v15();  // src: GUESS (confidence: low)
    virtual void v16();  // src: GUESS (confidence: low)
    virtual void v17();  // src: GUESS (confidence: low)
    virtual void v18();  // src: GUESS (confidence: low)
    virtual void v19();  // src: GUESS (confidence: low)
    virtual void v20();  // src: GUESS (confidence: low)
    virtual void v21();  // src: GUESS (confidence: low)
    virtual void v22();  // src: GUESS (confidence: low)
    virtual void v23();  // src: GUESS (confidence: low)
    virtual void v24();  // src: GUESS (confidence: low)
    virtual void v25();  // src: GUESS (confidence: low)
    virtual void v26();  // src: GUESS (confidence: low)
    virtual void v27();  // src: GUESS (confidence: low)
    virtual void v28();  // src: GUESS (confidence: low)
    virtual void v29();  // src: GUESS (confidence: low)
    virtual void v30();  // src: GUESS (confidence: low)
    virtual void v31();  // src: GUESS (confidence: low)
    virtual void v32();  // src: GUESS (confidence: low)
    virtual void v33();  // src: GUESS (confidence: low)
    virtual void v34();  // src: GUESS (confidence: low)
    virtual void v35();  // src: GUESS (confidence: low)
    virtual void v36();  // src: GUESS (confidence: low)
    virtual void v37();  // src: GUESS (confidence: low)
    virtual void v38();  // src: GUESS (confidence: low)
    // src: SDK
    virtual void EnableHeartbeats(bool bActive) = 0;
};
// src: SDK [0x00939e14]
extern "C" __declspec(dllimport) ISteamGameServer* SteamGameServer();
// src: SDK [0x00939dfc]
extern "C" __declspec(dllimport) void SteamGameServer_Shutdown();

// src: GUESS (confidence: low)
class Item_004358b0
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
    virtual void v16();  // src: GUESS (confidence: low)
    virtual void v17();  // src: GUESS (confidence: low)
    virtual void v18();  // src: GUESS (confidence: low)
    virtual void v19();  // src: GUESS (confidence: low)
    virtual void v20();  // src: GUESS (confidence: low)
    virtual void v21();  // src: GUESS (confidence: low)
    virtual void v22();  // src: GUESS (confidence: low)
    virtual void v23();  // src: GUESS (confidence: low)
    virtual void v24();  // src: GUESS (confidence: low)
    virtual void v25();  // src: GUESS (confidence: low)
    virtual void v26();  // src: GUESS (confidence: low)
    virtual void v27();  // src: GUESS (confidence: low)
    virtual void v28();  // src: GUESS (confidence: low)
    virtual void v29();  // src: GUESS (confidence: low)
    virtual void v30();  // src: GUESS (confidence: low)
    virtual void v31();  // src: GUESS (confidence: low)
    virtual void v32();  // src: GUESS (confidence: low)
    virtual void v33();  // src: GUESS (confidence: low)
    virtual void v34();  // src: GUESS (confidence: low)
    virtual void v35();  // src: GUESS (confidence: low)
    virtual void v36();  // src: GUESS (confidence: low)
    virtual void v37();  // src: GUESS (confidence: low)
    virtual void v38();  // src: GUESS (confidence: low)
    virtual void v39();  // src: GUESS (confidence: low)
    virtual void v40();  // src: GUESS (confidence: low)
    virtual void v41();  // src: GUESS (confidence: low)
    virtual void v42();  // src: GUESS (confidence: low)
    virtual void v43();  // src: GUESS (confidence: low)
    virtual void v44();  // src: GUESS (confidence: low)
    virtual void v45();  // src: GUESS (confidence: low)
    virtual void v46();  // src: GUESS (confidence: low)
    virtual void v47();  // src: GUESS (confidence: low)
    virtual void v48();  // src: GUESS (confidence: low)
    virtual void v49();  // src: GUESS (confidence: low)
    virtual void v50();  // src: GUESS (confidence: low)
    virtual void v51();  // src: GUESS (confidence: low)
    virtual void v52();  // src: GUESS (confidence: low)
    virtual void Close();  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class SteamServer_004358b0
{
public:
    // src: GUESS (confidence: low) [0x004358b0]
    Item_004358b0* GetHostItem();
    // src: GUESS (confidence: low) [0x004372a0]
    void Shutdown();

    int m_ai00[3];       // src: GUESS (confidence: low)
    int m_iHost;         // src: GUESS (confidence: low)
    char m_ac10[0xa5];   // src: GUESS (confidence: low)
    bool m_bRunning;     // src: GUESS (confidence: low)
};

void SteamServer_004358b0::Shutdown()
{
    if (m_bRunning)
    {
        if (GetNetConnectionLog_004372a0())
            GetNetConnectionLog_004372a0()->Msg("STEAM: Shutting down game server.");
        if (GetHostItem())
            GetHostItem()->Close();
        if (SteamGameServer())
        {
            SteamGameServer()->EnableHeartbeats(false);
            SteamGameServer()->LogOff();
        }
        SteamGameServer_Shutdown();
    }
}
