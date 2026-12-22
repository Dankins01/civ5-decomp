// c5d-cflags: -/EHsc -/GL
// Sends the other players a request about a player: one who is in the active slot already is sent as none.

// src: GUESS (confidence: low)
struct Lobby_007d38f0
{
    int m_ai00[2];
    int m_iActiveSlot;  // +0x08, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Message_007d38f0
{
public:
    // src: GUESS (confidence: low) [0x007bf140]
    Message_007d38f0(int iPlayer, int iSlot);
    // src: GUESS (confidence: low)
    __forceinline ~Message_007d38f0() { Destroy(); }
    // src: GUESS (confidence: low) [0x007bfbb0]
    void Destroy();
    int m_ai[14];
};
// src: GUESS (confidence: low)
class Session_007d38f0
{
public:
    virtual void V000();
    virtual void V001();
    virtual void V002();
    virtual void V003();
    virtual void V004();
    virtual void V005();
    virtual void V006();
    virtual void V007();
    virtual void V008();
    virtual void V009();
    virtual void V010();
    virtual void V011();
    virtual void V012();
    virtual void V013();
    virtual void V014();
    virtual void V015();
    virtual void V016();
    virtual void V017();
    virtual void V018();
    virtual void Send(const Message_007d38f0& kMessage, bool bAll);  // src: GUESS (confidence: low)
    virtual void V020();
    virtual void V021();
    virtual void V022();
    virtual void V023();
    virtual void V024();
    virtual void V025();
    virtual void V026();
    virtual void V027();
    virtual void V028();
    virtual void V029();
    virtual void V030();
    virtual void V031();
    virtual void V032();
    virtual void V033();
    virtual void V034();
    virtual void V035();
    virtual void V036();
    virtual void V037();
    virtual void V038();
    virtual void V039();
    virtual void V040();
    virtual void V041();
    virtual void V042();
    virtual void V043();
    virtual void V044();
    virtual void V045();
    virtual void V046();
    virtual void V047();
    virtual void V048();
    virtual void V049();
    virtual void V050();
    virtual void V051();
    virtual void V052();
    virtual void V053();
    virtual void V054();
    virtual void V055();
    virtual void V056();
    virtual void V057();
    virtual void V058();
    virtual void V059();
    virtual void V060();
    virtual void V061();
    virtual void V062();
    virtual void V063();
    virtual void V064();
    virtual void V065();
    virtual void V066();
    virtual void V067();
    virtual void V068();
    virtual void V069();
    virtual void V070();
    virtual void V071();
    virtual void V072();
    virtual Lobby_007d38f0* GetLobby();  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Host_007d38f0
{
public:
    // src: GUESS (confidence: low) [0x007d38f0]
    void SendRequest(int iPlayer);
    // src: GUESS (confidence: low)
    __forceinline int GetActivePlayer() const
    {
        if (m_pSession != 0)
        {
            unsigned int uiSlot = m_pSession->GetLobby()->m_iActiveSlot;
            if (uiSlot <= 63)
                return m_aiPlayers[uiSlot];
        }
        return 0;
    }
    // src: GUESS (confidence: low)
    __forceinline int GetActiveSlot() const { return m_pSession ? m_pSession->GetLobby()->m_iActiveSlot : -1; }
    Session_007d38f0* m_pSession;  // src: GUESS (confidence: low)
    char m_ac004[0x208];
    int m_aiPlayers[64];           // +0x20c, src: GUESS (confidence: low)
};

void Host_007d38f0::SendRequest(int iPlayer)
{
    if (iPlayer != -1 && iPlayer == GetActivePlayer())
        iPlayer = -1;
    Message_007d38f0 kMessage(iPlayer, GetActiveSlot());
    if (m_pSession != 0)
        m_pSession->Send(kMessage, true);
}
