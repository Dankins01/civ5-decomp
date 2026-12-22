// Joins a multiplayer game through the lobby: logs the attempt, then asks the lobby to join it unless this
// player is already in it. Returns the lobby's result, or 4 when nothing was tried.

// src: GUESS (confidence: low)
class FILogFile
{
public:
    virtual void v00();
    // src: GUESS (confidence: low)
    virtual void __cdecl Printf(const char* szFormat, ...);
};

// src: SDK
class FLogFileMgr
{
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    // src: SDK
    virtual FILogFile* GetLog(const char* name, int flags, int unknown);
};

// The log manager, created on first use.
// src: GUESS (confidence: low) [0x00468360]
FLogFileMgr* GetLogFileMgr_00468360();

// src: GUESS (confidence: low) [0x007d5630]
void* AllocTrace_007d5630();

// src: GUESS (confidence: low)
class Lobby_007d5bc0
{
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    // src: GUESS (confidence: low)
    virtual int Join(int iGame);
    virtual void v21(); virtual void v22();
    // src: GUESS (confidence: low)
    virtual int GetCurrentGame();

    int m_4;
    int m_iState;  // +0x08, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Session_007d5bc0
{
public:
    // src: GUESS (confidence: low) [0x007d5bc0]
    int JoinViaLobby(int iGame);

    int m_bActive;               // src: GUESS (confidence: low)
    int m_4;
    Lobby_007d5bc0* m_pLobby;    // +0x08, src: GUESS (confidence: low)
};

int Session_007d5bc0::JoinViaLobby(int iGame)
{
    int iResult = 4;
    GetLogFileMgr_00468360()->GetLog("init_join.log", 0, 0)->Printf("Multiplayer Init(Join via Lobby)\n");
    if (!m_bActive || (m_pLobby && m_pLobby->m_iState == 3))
    {
        if (m_pLobby && m_pLobby->GetCurrentGame() != iGame)
        {
            iResult = m_pLobby->Join(iGame);
            if (iResult == 2)
                AllocTrace_007d5630();
        }
    }
    return iResult;
}
