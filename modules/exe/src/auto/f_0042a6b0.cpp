// c5d-cflags: -/EHsc -/GL
// Stops the search for games: the request for the list and the questions to the servers.

// The parts of the Steam interface that this uses.
// src: GUESS (confidence: low)
class ISteamMatchmakingServers
{
public:
    // src: GUESS (confidence: low)
    virtual void V00();
    // src: GUESS (confidence: low)
    virtual void V01();
    // src: GUESS (confidence: low)
    virtual void V02();
    // src: GUESS (confidence: low)
    virtual void V03();
    // src: GUESS (confidence: low)
    virtual void V04();
    // src: GUESS (confidence: low)
    virtual void V05();
    // src: GUESS (confidence: low)
    virtual void CancelQuery(void* hRequest) = 0;
    // src: GUESS (confidence: low)
    virtual void u07();
    // src: GUESS (confidence: low)
    virtual void u08();
    // src: GUESS (confidence: low)
    virtual void u09();
    // src: GUESS (confidence: low)
    virtual void u10();
    // src: GUESS (confidence: low)
    virtual void u11();
    // src: GUESS (confidence: low)
    virtual void u12();
    // src: GUESS (confidence: low)
    virtual void u13();
    // src: GUESS (confidence: low)
    virtual void u14();
    // src: GUESS (confidence: low)
    virtual void u15();
    // src: GUESS (confidence: low)
    virtual void CancelServerQuery(int hServerQuery) = 0;
};
extern "C" __declspec(dllimport) ISteamMatchmakingServers* __cdecl SteamMatchmakingServers();
// src: GUESS (confidence: low)
struct Server_0042ca80
{
    int m_ai00[3];  // src: GUESS (confidence: low)
    int m_hQuery;  // +0x0c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Node_0042a1d0
{
    Node_0042a1d0* m_pkNext;  // src: GUESS (confidence: low)
    Node_0042a1d0* m_pkPrev;  // src: GUESS (confidence: low)
    Server_0042ca80* m_pkServer;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class List_004391c0
{
public:
    // src: GUESS (confidence: low) [0x004391c0]
    static void __stdcall Clear(List_004391c0* pkThis);

    int m_iUnk00;  // src: GUESS (confidence: low)
    Node_0042a1d0* m_pkHead;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Request_0042a6b0
{
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    void* m_hRequest;  // src: GUESS (confidence: low)
    int m_i0c;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Base_0042a6b0
{
public:
    // src: GUESS (confidence: low) [0x0042a6b0]
    void StopRefresh();
private:
    int m_ai00[15];  // src: GUESS (confidence: low)
    int m_iState;  // +0x3c, src: GUESS (confidence: low)
    int m_iList;  // src: GUESS (confidence: low)
    int m_ai44[3];  // src: GUESS (confidence: low)
    Request_0042a6b0 m_akRequests[14];  // +0x50, src: GUESS (confidence: low)
    List_004391c0 m_kServers;  // +0x130, src: GUESS (confidence: low)
};
void Base_0042a6b0::StopRefresh()
{
    if (m_iState != 0)
    {
        if (m_iState == 1)
        {
            Request_0042a6b0& kRequest = m_akRequests[m_iList];
            if (kRequest.m_hRequest)
            {
                SteamMatchmakingServers()->CancelQuery(kRequest.m_hRequest);
                kRequest.m_hRequest = 0;
            }
            for (Node_0042a1d0* pkNode = m_kServers.m_pkHead->m_pkNext; pkNode != m_kServers.m_pkHead; pkNode = pkNode->m_pkNext)
            {
                Server_0042ca80* pkServer = pkNode->m_pkServer;
                if (pkServer->m_hQuery)
                    SteamMatchmakingServers()->CancelServerQuery(pkServer->m_hQuery);
                pkServer->m_hQuery = 0;
            }
            List_004391c0::Clear(&m_kServers);
        }
    }
}
