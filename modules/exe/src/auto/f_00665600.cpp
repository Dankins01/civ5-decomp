// c5d-cflags: -/EHsc -/GL
// Handles one waiting network event: a player that joined, or else news of a server. Tells whether there was one.

// src: GUESS (confidence: low)
struct JoinEvent_0049ce50;
// src: GUESS (confidence: low)
struct ServerEvent_0049ce50;
// src: GUESS (confidence: low)
class Application_0049ce50
{
public:
    // src: GUESS (confidence: low) [0x00498970]
    void OnJoin(JoinEvent_0049ce50* pEvent);
    // src: GUESS (confidence: low) [0x00498a70]
    void OnServer(ServerEvent_0049ce50* pEvent);
};
// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    char m_ac000[0x67c];
    JoinEvent_0049ce50* m_pJoin;      // +0x67c, src: GUESS (confidence: low)
    ServerEvent_0049ce50* m_pServer;  // +0x680, src: GUESS (confidence: low)
    char m_ac684[0x2b4];
    unsigned int m_uiFlags;           // +0x938, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;

// src: GUESS (confidence: low) [0x00665600]
bool HandleNetEvent_00665600()
{
    if (g_pEngineOwner_0076c1c0->m_pJoin)
    {
        ((Application_0049ce50*)g_pEngineOwner_0076c1c0)->OnJoin(g_pEngineOwner_0076c1c0->m_pJoin);
        g_pEngineOwner_0076c1c0->m_pJoin = 0;
        g_pEngineOwner_0076c1c0->m_uiFlags |= 0x4000;
        return true;
    }
    if (g_pEngineOwner_0076c1c0->m_pServer)
    {
        ((Application_0049ce50*)g_pEngineOwner_0076c1c0)->OnServer(g_pEngineOwner_0076c1c0->m_pServer);
        g_pEngineOwner_0076c1c0->m_pServer = 0;
        g_pEngineOwner_0076c1c0->m_uiFlags |= 0x4000;
        return true;
    }
    return false;
}
