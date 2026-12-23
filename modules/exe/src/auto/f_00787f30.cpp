// c5d-cflags: -/EHsc -/GL
// Reacts to an event of the active player: looks up which entry of the list belongs to this kind of
// event and passes the entry on, unless something is showing already.

// src: GUESS (confidence: low)
class Game_00787f30
{
public:
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall v02();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetActivePlayer();
};

// What the function below returns.
// src: GUESS (confidence: low)
struct GameHandle_00787f30
{
    GameHandle_00787f30(const GameHandle_00787f30& kOther);
    __forceinline ~GameHandle_00787f30()
    {
        if (m_pGame)
            m_pGame->Release();
    }
    __forceinline Game_00787f30* Detach()
    {
        Game_00787f30* pGame = m_pGame;
        m_pGame = 0;
        return pGame;
    }
    Game_00787f30* m_pGame;
};
// src: GUESS (confidence: low) [0x006c7f30]
GameHandle_00787f30 CreateGameHandle_00787f30();

// Releases the game object at the end of its scope.
// src: GUESS (confidence: low)
struct GameRef_00787f30
{
    __forceinline explicit GameRef_00787f30(Game_00787f30* pGame) : m_pGame(pGame) {}
    __forceinline ~GameRef_00787f30()
    {
        if (m_pGame)
            m_pGame->Release();
    }
    Game_00787f30* m_pGame;
};

// src: GUESS (confidence: low)
struct Event_00787f30
{
    int m_i00;
    int m_i04;
    int m_iPlayer;
    char m_pad0c[0x51];
    bool m_bHandled;  // +0x5d
};

// Which entry belongs to which kind of event.
// src: GUESS (confidence: low)
struct Link_00787f30
{
    int m_iKind;
    int m_iEntry;
};
// src: GUESS (confidence: low)
struct Entry_00787f30
{
    int m_iId;
    char m_acData[0x100];
};

// src: GUESS (confidence: low)
class Panel_00787f30
{
public:
    // src: GUESS (confidence: low) [0x00787f30]
    void OnEvent(const Event_00787f30* pEvent);
    // src: GUESS (confidence: low) [0x00786f10]
    void Show_00786f10(const char* pData);
    char m_pad000[0x51];
    bool m_bBusy;               // +0x51
    char m_pad052[6];
    int m_iShowing;             // +0x58
    char m_pad05c[0x8c0];
    unsigned int m_uiLinks;     // +0x91c
    Link_00787f30* m_pLinks;      // +0x920
    char m_pad924[8];
    Entry_00787f30* m_pEntries;   // +0x92c
    unsigned int m_uiEntries;   // +0x930
};

void Panel_00787f30::OnEvent(const Event_00787f30* pEvent)
{
    GameRef_00787f30 kGame(CreateGameHandle_00787f30().Detach());
    int iPlayer = pEvent->m_iPlayer;
    if (iPlayer != kGame.m_pGame->GetActivePlayer())
        return;
    if (pEvent->m_bHandled)
        return;
    for (unsigned int i = 0; i < m_uiLinks; ++i)
    {
        if (m_pLinks[i].m_iKind != 69)
            continue;
        int iEntry = m_pLinks[i].m_iEntry;
        for (unsigned int j = 0; j < m_uiEntries; ++j)
        {
            if (j >= m_uiLinks)
                break;
            if (m_pEntries[j].m_iId == iEntry)
            {
                if (!m_bBusy && m_iShowing == -1)
                    Show_00786f10(m_pEntries[j].m_acData);
                break;
            }
        }
        break;
    }
}
