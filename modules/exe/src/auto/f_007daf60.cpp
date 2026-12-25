// c5d-cflags: -/GL -/EHsc
// Puts a change of the list of games into the queue for the game: which list it is and what happened, and the lobby it is
// about. Also writes it to the connection log.

// src: GUESS (confidence: low)
class LogFile_007daf60
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused00();
    // src: GUESS (confidence: low)
    virtual void __cdecl Log(const char* szFormat, ...);
};
// src: GUESS (confidence: low)
class LogFileMgr_007daf60
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused00();
    // src: GUESS (confidence: low)
    virtual void Unused01();
    // src: GUESS (confidence: low)
    virtual void Unused02();
    // src: GUESS (confidence: low)
    virtual LogFile_007daf60* GetLog(const char* szName, int iFlags, int iUnknown);
    // src: GUESS (confidence: low)
    virtual void Unused04();
    // src: GUESS (confidence: low)
    virtual void Unused05();
    // src: GUESS (confidence: low)
    virtual void Unused06();
    // src: GUESS (confidence: low)
    virtual bool IsLogging();
};
// src: GUESS (confidence: low) [0x00468360]
LogFileMgr_007daf60* GetLogFileMgr_007daf60();

// src: GUESS (confidence: low)
struct Update_007daf60
{
    int m_iAction;      // src: GUESS (confidence: low)
    int m_iLobbyType;   // src: GUESS (confidence: low)
    int m_iSearchType;  // src: GUESS (confidence: low)
    int m_iLobby;       // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007dad80]
void ClearUpdates_007daf60();
// src: GUESS (confidence: low) [0x007dade0]
void CompleteUpdates_007daf60();
// src: GUESS (confidence: low) [0x007dae40]
Update_007daf60* AddUpdate_007daf60();
// The text is in the exe more than once.
// src: EXE [0x009c1d24]
extern const char g_szLogFile_009c1d24[];
// What is known of a lobby.
// src: GUESS (confidence: low)
struct Lobby_007daf60
{
    int m_i00;          // src: GUESS (confidence: low)
    int m_iType;        // src: GUESS (confidence: low)
    int m_iId;          // src: GUESS (confidence: low)
    int m_iSearchType;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Item_0043a480
{
    int m_ai00[2];  // src: GUESS (confidence: low)
    int m_iType;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Table_0043a3f0
{
public:
    // src: GUESS (confidence: low) [0x0043a560]
    Item_0043a480* FindThird(int iId);
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x060273e8]
extern Table_0043a3f0* g_pHost_007daf60;

// src: GUESS (confidence: low) [0x007daf60]
void __stdcall OnGameListUpdate_007daf60(int iSearch, int iAction, int iLobby, const Lobby_007daf60* pLobby)
{
    LogFileMgr_007daf60* pManager = GetLogFileMgr_007daf60();
    LogFile_007daf60* pLog = pManager->IsLogging() ? pManager->GetLog(g_szLogFile_009c1d24, 0, 0) : 0;
    switch (iAction)
    {
    case 1:
        if (pLog)
            pLog->Log("GameListUpdate: GAMELISTUPDATE_CLEAR");
        ClearUpdates_007daf60();
        break;
    case 2:
        if (pLog)
            pLog->Log("GameListUpdate: GAMELISTUPDATE_COMPLETE");
        CompleteUpdates_007daf60();
        break;
    case 3:
    case 4:
    case 5:
    {
        Update_007daf60* pUpdate = AddUpdate_007daf60();
        pUpdate->m_iAction = iAction;
        if (pLobby)
        {
            pUpdate->m_iLobby = pLobby->m_iId;
            pUpdate->m_iLobbyType = pLobby->m_iType;
            if (pLobby->m_iType == 2 || pLobby->m_iType == 3)
                pUpdate->m_iSearchType = pLobby->m_iSearchType;
        }
        else
        {
            pUpdate->m_iLobby = iLobby;
            Item_0043a480* pItem = g_pHost_007daf60->FindThird(iSearch);
            if (pItem)
                pUpdate->m_iLobbyType = pItem->m_iType;
            else
                pUpdate->m_iLobbyType = 0;
        }
        if (pLog)
            pLog->Log("GameListUpdate: Action(%i) LobbyID(%i) LobbyType(%i) SearchType(%i)", iAction, pUpdate->m_iLobby,
                      pUpdate->m_iLobbyType, pUpdate->m_iSearchType);
        break;
    }
    }
}
