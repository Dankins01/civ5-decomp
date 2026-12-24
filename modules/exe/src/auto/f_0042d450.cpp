// c5d-cflags: -/EHsc +/GS-
// Asks Steam for an authentication ticket for a server this connection is joining and sends it there.
// 1: sent, 0: Steam gave no ticket, 2: the player is not a Steam game server.
#include <string.h>
#include <hash_map>

// A Steam ID: account id in the low 32 bits, then a 20-bit instance, a 4-bit account type and an 8-bit universe.
// src: SDK
class CSteamID
{
public:
    // src: SDK
    CSteamID()
    {
        m_steamid.m_comp.m_unAccountID = 0;
        m_steamid.m_comp.m_EAccountType = 0;
        m_steamid.m_comp.m_EUniverse = 0;
        m_steamid.m_comp.m_unAccountInstance = 0;
    }
    // src: SDK
    bool BGameServerAccount() const { return m_steamid.m_comp.m_EAccountType == 3 || m_steamid.m_comp.m_EAccountType == 4; }

    // src: SDK
    union SteamID_t
    {
        // src: SDK
        struct SteamIDComponent_t
        {
            unsigned int m_unAccountID : 32;        // src: SDK
            unsigned int m_unAccountInstance : 20;  // src: SDK
            unsigned int m_EAccountType : 4;        // src: SDK
            unsigned int m_EUniverse : 8;           // src: SDK
        } m_comp;
        unsigned __int64 m_unAll64Bits;  // src: SDK
    } m_steamid;
};

// The base of the network messages: a type number and the usual fields, all at their defaults.
// src: GUESS (confidence: low)
class Message_00435c10
{
public:
    // src: GUESS (confidence: low)
    Message_00435c10(int iType) : m_b04(false), m_b05(false), m_i08(0), m_i0c(0), m_iType(iType)
    {
        m_i18 = -1;
        m_i14 = -1;
        m_i1c = -1;
        m_i20 = 0;
        m_i24 = 0;
        m_i28 = 1;
        m_b2c = false;
    }
    // src: GUESS (confidence: low)
    virtual void v0();

    bool m_b04;   // src: GUESS (confidence: low)
    bool m_b05;   // src: GUESS (confidence: low)
    int m_i08;    // src: GUESS (confidence: low)
    int m_i0c;    // src: GUESS (confidence: low)
    int m_iType;  // src: GUESS (confidence: low)
    int m_i14;    // src: GUESS (confidence: low)
    int m_i18;    // src: GUESS (confidence: low)
    int m_i1c;    // src: GUESS (confidence: low)
    int m_i20;    // src: GUESS (confidence: low)
    int m_i24;    // src: GUESS (confidence: low)
    int m_i28;    // src: GUESS (confidence: low)
    bool m_b2c;   // src: GUESS (confidence: low)
};

// Message type 0x4bb: a Steam ID and an authentication ticket.
// src: GUESS (confidence: low)
class TicketMessage_00435c10 : public Message_00435c10
{
public:
    // src: GUESS (confidence: low) [0x00435c10]
    TicketMessage_00435c10(CSteamID kId);
    // src: GUESS (confidence: low)
    virtual void v0();

    CSteamID m_kId;                     // src: GUESS (confidence: low)
    unsigned char m_aucTicket[0x400];   // src: GUESS (confidence: low)
    unsigned int m_uiTicketSize;        // src: GUESS (confidence: low)
};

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
static inline FILogFile* GetNetConnectionLog_0042d450()
{
    FLogFileMgr* mgr = s_pLogFileMgr;
    if (mgr && mgr->IsLogging())
        return mgr->GetLog("net_connection_debug.log", 0, 0);
    return 0;
}

// src: GUESS (confidence: low) [0x00429a50]
FILogFile* GetLog_007ecc20();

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
    // src: SDK
    virtual unsigned int GetAuthSessionTicket(void* pTicket, int cbMaxTicket, unsigned int* pcbTicket) = 0;
    virtual void v14();  // src: GUESS (confidence: low)
    virtual void v15();  // src: GUESS (confidence: low)
    // src: SDK
    virtual void CancelAuthTicket(unsigned int hAuthTicket) = 0;
};
// src: SDK [0x00939e38]
extern "C" __declspec(dllimport) ISteamUser* SteamUser();

// src: GUESS (confidence: low)
class Item_0042d3d0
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
    // src: GUESS (confidence: low)
    virtual bool Send(const TicketMessage_00435c10& kMessage, int iPlayer, int iFlags);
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
    virtual void v53();  // src: GUESS (confidence: low)
    virtual void v54();  // src: GUESS (confidence: low)
    virtual void v55();  // src: GUESS (confidence: low)
    virtual void v56();  // src: GUESS (confidence: low)
    virtual void v57();  // src: GUESS (confidence: low)
    virtual void v58();  // src: GUESS (confidence: low)
    virtual void v59();  // src: GUESS (confidence: low)
    virtual void v60();  // src: GUESS (confidence: low)
    virtual void v61();  // src: GUESS (confidence: low)
    virtual void v62();  // src: GUESS (confidence: low)
    virtual void v63();  // src: GUESS (confidence: low)
    virtual void v64();  // src: GUESS (confidence: low)
    virtual void v65();  // src: GUESS (confidence: low)
    virtual void v66();  // src: GUESS (confidence: low)
    virtual void v67();  // src: GUESS (confidence: low)
    virtual void v68();  // src: GUESS (confidence: low)
    virtual void v69();  // src: GUESS (confidence: low)
    virtual void v70();  // src: GUESS (confidence: low)
    virtual CSteamID GetSteamID(int iPlayer);  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Host_0042d3d0
{
public:
    // src: GUESS (confidence: low)
    Item_0042d3d0* Find(int iId)
    {
        Item_0042d3d0* pFound = 0;
        stdext::hash_map<int, Item_0042d3d0*>::iterator it = m_kItems.find(iId);
        if (it != m_kItems.end())
            pFound = it->second;
        return pFound;
    }

    stdext::hash_map<int, Item_0042d3d0*> m_kItems;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x060273e8]
extern Host_0042d3d0* g_pkHost_0042d3d0;
// src: GUESS (confidence: low)
inline Host_0042d3d0* GetHost_0042d3d0() { return g_pkHost_0042d3d0; }

// src: GUESS (confidence: low)
class Connection_0042d3d0
{
public:
    // src: GUESS (confidence: low) [0x0042d330]
    void SetAuthTicket(unsigned int uiTicket);
    // src: GUESS (confidence: low) [0x0042d3d0]
    void OnRemoved(int iPlayer);
    // src: GUESS (confidence: low) [0x0042d450]
    int SendAuthTicket(int iPlayer, int iUnused1, int iUnused2);

    int m_ai00[3];             // src: GUESS (confidence: low)
    int m_iHost;               // src: GUESS (confidence: low)
    int m_ai10[0x4c];          // src: GUESS (confidence: low)
    unsigned int m_uiTicket;   // src: GUESS (confidence: low)
};

int Connection_0042d3d0::SendAuthTicket(int iPlayer, int iUnused1, int iUnused2)
{
    Item_0042d3d0* pItem = GetHost_0042d3d0()->Find(m_iHost);
    int iResult;
    CSteamID kId = pItem->GetSteamID(iPlayer);
    if (kId.BGameServerAccount())
    {
        TicketMessage_00435c10 kMessage((CSteamID()));
        unsigned int uiSize = 0;
        unsigned char aucTicket[0x400];
        unsigned int uiTicket = SteamUser()->GetAuthSessionTicket(aucTicket, sizeof(aucTicket), &uiSize);
        if (uiTicket != 0)
        {
            if (uiSize < sizeof(kMessage.m_aucTicket))
            {
                memcpy(kMessage.m_aucTicket, aucTicket, uiSize);
                kMessage.m_uiTicketSize = uiSize;
            }
            else
                kMessage.m_uiTicketSize = 0;
            pItem->Send(kMessage, iPlayer, 1);
            SetAuthTicket(uiTicket);
            iResult = 1;
            if (GetNetConnectionLog_0042d450())
                GetLog_007ecc20()->Msg("STEAM: Sending authentication request to SteamID = %u:%u:%u", kId.m_steamid.m_comp.m_unAccountID, kId.m_steamid.m_comp.m_unAccountInstance, kId.m_steamid.m_comp.m_EAccountType);
        }
        else
        {
            if (GetNetConnectionLog_0042d450())
                GetLog_007ecc20()->Msg("STEAM: Failed to get authentication ticket");
            iResult = 0;
        }
    }
    else
        iResult = 2;
    return iResult;
}
