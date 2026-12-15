// c5d-cflags: -/EHsc
// Hands the active player's current item to this panel: shown in one of two ways depending on
// the flag, then the panel is refreshed. Takes its own references from the game and player
// handles and releases them at the end.

// src: GUESS (confidence: low)
struct Item_00666810
{
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
};

// src: GUESS (confidence: low)
struct Player_00666810
{
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall v02();
    virtual void __stdcall v03();
    virtual void __stdcall v04();
    virtual void __stdcall v05();
    virtual void __stdcall v06();
    virtual void __stdcall v07();
    virtual void __stdcall v08();
    virtual void __stdcall v09();
    virtual void __stdcall v0a();
    virtual void __stdcall v0b();
    virtual void __stdcall v0c();
    virtual void __stdcall v0d();
    virtual void __stdcall v0e();
    virtual void __stdcall v0f();
    // src: GUESS (confidence: low)
    virtual Item_00666810* __stdcall GetItem();
};

// src: GUESS (confidence: low)
struct Game_00666810
{
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall v02();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetActivePlayer();
};

// The handles CreateGameHandle_007c8470 and CreatePlayerHandle_007c8470 return (declared the
// same way in f_007c8470.cpp), seen here through this file's interface views.
// src: GUESS (confidence: low)
struct GameHandle_007c8470
{
    GameHandle_007c8470(const GameHandle_007c8470& other);
    ~GameHandle_007c8470()
    {
        if (m_p)
            m_p->Release();
    }
    Game_00666810* Detach()
    {
        Game_00666810* p = m_p;
        m_p = 0;
        return p;
    }
    Game_00666810* m_p;
};

// src: GUESS (confidence: low)
struct PlayerHandle_007c8470
{
    PlayerHandle_007c8470(const PlayerHandle_007c8470& other);
    ~PlayerHandle_007c8470()
    {
        if (m_p)
            m_p->Release();
    }
    Player_00666810* Detach()
    {
        Player_00666810* p = m_p;
        m_p = 0;
        return p;
    }
    Player_00666810* m_p;
};

// src: GUESS (confidence: low) [0x006c7f30]
GameHandle_007c8470 CreateGameHandle_007c8470();
// src: GUESS (confidence: low) [0x006c7fd0]
PlayerHandle_007c8470 CreatePlayerHandle_007c8470(int iPlayer);

// src: GUESS (confidence: low)
class Panel_00666810
{
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0a();
    virtual void v0b();
    virtual void v0c();
    virtual void v0d();
    virtual void v0e();
    virtual void v0f();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v1a();
    // src: GUESS (confidence: low)
    virtual void Show(Item_00666810* pItem, int iMode);
    virtual void v1c();
    // src: GUESS (confidence: low)
    virtual void ShowAlternate(Item_00666810* pItem, int iMode);
    // src: GUESS (confidence: low)
    virtual void PrepareAlternate();
    virtual void v1f();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v2a();
    virtual void v2b();
    virtual void v2c();
    virtual void v2d();
    virtual void v2e();
    virtual void v2f();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v3a();
    virtual void v3b();
    virtual void v3c();
    virtual void v3d();
    virtual void v3e();
    virtual void v3f();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v4a();
    virtual void v4b();
    virtual void v4c();
    // src: GUESS (confidence: low)
    virtual void Refresh(int iFlags);

    // src: GUESS (confidence: low) [0x00666810]
    void ShowActiveItem(bool bAlternate);
};

void Panel_00666810::ShowActiveItem(bool bAlternate)
{
    Game_00666810* pGame = CreateGameHandle_007c8470().Detach();
    Player_00666810* pPlayer = CreatePlayerHandle_007c8470(pGame->GetActivePlayer()).Detach();
    if (pPlayer)
    {
        Item_00666810* pItem = pPlayer->GetItem();
        if (pItem)
        {
            if (bAlternate)
            {
                PrepareAlternate();
                ShowAlternate(pItem, 0);
            }
            else
            {
                Show(pItem, 0);
            }
            Refresh(1);
            pItem->Release();
        }
        pPlayer->Release();
    }
    pGame->Release();
}
