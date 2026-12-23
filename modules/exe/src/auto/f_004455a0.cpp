// c5d-cflags: -/EHsc -/GL
// FNetSession::CheckConnectionAttempt: whether a player may join. The lobby must be ready and have room, the
// session's filter (if any) must accept the player, and then the listener decides; a full session is logged.

// src: GUESS (confidence: low)
class FStringRef_0040a6b0
{
public:
    __forceinline FStringRef_0040a6b0() : m_pcData(&g_cEmpty_004455a0) {}
    // src: GUESS (confidence: low) [0x0040a6b0]
    void Release();
    // src: GUESS (confidence: low) [0x00422de0]
    void Assign(const char* szText);
    // src: GUESS (confidence: low) [0x060274c8]
    static char g_cEmpty_004455a0;
    __forceinline ~FStringRef_0040a6b0() { Release(); }
    char* m_pcData;
};

// src: GUESS (confidence: low)
struct Name_004455a0
{
    int m_i00;
    char m_szText[4];  // +0x04
};

// src: GUESS (confidence: low)
class Lobby_004455a0
{
public:
    // src: GUESS (confidence: low) [0x00432250]
    bool IsReady();
    __forceinline int GetPlayers() const { return m_iPlayers; }
    __forceinline int GetMaxPlayers() const { return 64; }
    int m_ai00[9];
    int m_iPlayers;  // +0x24
};

// src: GUESS (confidence: low)
class Filter_004455a0
{
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual bool Accepts(const Name_004455a0* pName);
};

// src: GUESS (confidence: low)
class Listener_004455a0
{
public:
    virtual void V0();
    virtual bool OnAttempt(FStringRef_0040a6b0& strName, int iA, int iB);
};

// src: GUESS (confidence: low)
class LogFile_004455a0
{
public:
    virtual void V0();
    virtual void Log(const char* szFormat, ...);
};

// src: GUESS (confidence: low)
class LogFileMgr_004455a0
{
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual LogFile_004455a0* GetLog(const char* szName, int iA, int iB);
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual bool IsEnabled();
};
// src: GUESS (confidence: low) [0x00468360]
LogFileMgr_004455a0* GetLogFileMgr_004455a0();

// src: GUESS (confidence: low)
class FNetSession_004455a0
{
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8();
    virtual void V9();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual void V23();
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29();
    virtual void V30();
    virtual void V31();
    virtual void V32();
    virtual void V33();
    virtual void V34();
    virtual void V35();
    virtual void V36();
    virtual void V37();
    virtual void V38();
    virtual void V39();
    virtual void V40();
    virtual void V41();
    virtual void V42();
    virtual void V43();
    virtual void V44();
    virtual void V45();
    virtual void V46();
    virtual void V47();
    virtual void V48();
    virtual void V49();
    virtual void V50();
    virtual void V51();
    virtual void V52();
    virtual void V53();
    virtual void V54();
    virtual void V55();
    virtual void V56();
    virtual void V57();
    virtual void V58();
    virtual void V59();
    virtual void V60();
    virtual void V61();
    virtual void V62();
    virtual void V63();
    virtual void V64();
    virtual void V65();
    virtual void V66();
    virtual void V67();
    virtual void V68();
    virtual void V69();
    virtual void V70();
    virtual void V71();
    virtual void V72();
    virtual Lobby_004455a0* GetLobby();
    virtual void V74();
    virtual void V75();
    virtual void V76();
    virtual void V77();
    virtual void V78();
    virtual void V79();
    virtual void V80();
    virtual void V81();
    virtual void V82();
    virtual void V83();
    virtual void V84();
    virtual void V85();
    virtual void V86();
    virtual void V87();
    virtual void V88();
    virtual void V89();
    virtual void V90();
    virtual void V91();
    virtual void V92();
    virtual void V93();
    virtual void V94();
    virtual void V95();
    virtual void V96();
    virtual void V97();
    virtual void V98();
    virtual void V99();
    virtual void V100();
    virtual void V101();
    virtual void V102();
    virtual void V103();
    virtual void V104();
    virtual void V105();
    virtual Filter_004455a0* GetFilter();
    // src: GUESS (confidence: low) [0x004455a0]
    bool CheckConnectionAttempt(const Name_004455a0* pName, int iA, int iB);
    int m_ai04[3];
    Listener_004455a0* m_pListener;  // +0x10
};

bool FNetSession_004455a0::CheckConnectionAttempt(const Name_004455a0* pName, int iA, int iB)
{
    bool bResult = GetLobby()->IsReady();
    if (bResult)
    {
        bResult = GetLobby()->GetPlayers() < GetLobby()->GetMaxPlayers();
        if (bResult)
        {
            if (GetFilter())
                bResult = GetFilter()->Accepts(pName);
            if (bResult)
            {
                FStringRef_0040a6b0 strName;
                if (pName)
                    strName.Assign(pName->m_szText);
                bResult = m_pListener->OnAttempt(strName, iA, iB);
            }
        }
        else
        {
            LogFileMgr_004455a0* pMgr = GetLogFileMgr_004455a0();
            if (pMgr->IsEnabled())
            {
                LogFile_004455a0* pLog = pMgr->GetLog("net_connection_debug.log", 0, 0);
                if (pLog)
                    pLog->Log("FNetSession::CheckConnectionAttempt, Session is full. %d >= %d", GetLobby()->GetPlayers(), GetLobby()->GetMaxPlayers());
            }
        }
    }
    return bResult;
}
