// c5d-cflags: -/EHsc -/GL
// Closes the Steam game server session: clears both links, deletes the callback manager and shuts Steam down.

// src: SDK
extern "C" __declspec(dllimport) void __cdecl SteamAPI_Shutdown();
// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
class Manager_007d78f0
{
public:
    // src: GUESS (confidence: low) [0x00439ba0]
    ~Manager_007d78f0();
    // src: GUESS (confidence: low) [0x0043a5a0]
    void RemoveServer(int iId);
    // src: GUESS (confidence: low) [0x0043a4c0]
    void RemoveClient(int iId);
    // src: GUESS (confidence: low)
    static void operator delete(void* pBlock) { FStringFree(pBlock); }
};
// src: GUESS (confidence: low) [0x060273e8]
extern Manager_007d78f0* g_pManager_060273e8;

// src: GUESS (confidence: low)
struct Link_007d78f0
{
    int m_0;
    int m_iId;  // +0x04, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct State_007d78f0
{
    int m_0;
    int m_4;
    int m_iServer;  // +0x08, src: GUESS (confidence: low)
    int m_iClient;  // +0x0c, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Session_007d78f0
{
public:
    // src: GUESS (confidence: low) [0x007d78f0]
    void Close();
    // src: GUESS (confidence: low) [0x007d7090]
    void Disconnect(int iReason);
    // src: GUESS (confidence: low)
    __forceinline void CloseServer()
    {
        if (m_pState)
            m_pState->m_iServer = -1;
        g_pManager_060273e8->RemoveServer(m_pServer ? m_pServer->m_iId : -1);
        m_pServer = 0;
    }
    // src: GUESS (confidence: low)
    __forceinline void CloseClient()
    {
        if (m_pState)
            m_pState->m_iClient = -1;
        g_pManager_060273e8->RemoveClient(m_pClient ? m_pClient->m_iId : -1);
        m_pClient = 0;
    }
    State_007d78f0* m_pState;  // src: GUESS (confidence: low)
    Link_007d78f0* m_pClient;  // src: GUESS (confidence: low)
    Link_007d78f0* m_pServer;  // src: GUESS (confidence: low)
};

void Session_007d78f0::Close()
{
    Disconnect(1);
    CloseServer();
    CloseClient();
    if (g_pManager_060273e8)
    {
        delete g_pManager_060273e8;
        g_pManager_060273e8 = 0;
    }
    SteamAPI_Shutdown();
}
