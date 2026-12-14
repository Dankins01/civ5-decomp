// c5d-cflags: -/EHsc

// src: GUESS (confidence: low)
struct UnitPart_00666f10
{
    virtual void __stdcall v00();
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
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsReady();
};

// src: GUESS (confidence: low)
struct Unit_00666f10
{
    virtual void __stdcall v00();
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
    virtual void __stdcall v10();
    // src: GUESS (confidence: low)
    virtual UnitPart_00666f10* __stdcall GetPart();
};

// src: GUESS (confidence: low)
struct Game_00666f10
{
    virtual void __stdcall v00();
    virtual void __stdcall Release();
    virtual void __stdcall v02();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetActivePlayer();
};

// src: GUESS (confidence: low)
struct Player_00666f10
{
    virtual void __stdcall v00();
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
    virtual void __stdcall v10();
    virtual void __stdcall v11();
    virtual void __stdcall v12();
    virtual void __stdcall v13();
    virtual void __stdcall v14();
    virtual void __stdcall v15();
    virtual void __stdcall v16();
    virtual void __stdcall v17();
    virtual void __stdcall v18();
    virtual void __stdcall v19();
    virtual void __stdcall v1a();
    virtual void __stdcall v1b();
    virtual void __stdcall v1c();
    virtual void __stdcall v1d();
    virtual void __stdcall v1e();
    virtual void __stdcall v1f();
    virtual void __stdcall v20();
    virtual void __stdcall v21();
    virtual void __stdcall v22();
    virtual void __stdcall v23();
    virtual void __stdcall v24();
    virtual void __stdcall v25();
    virtual void __stdcall v26();
    // src: GUESS (confidence: low)
    virtual Unit_00666f10* __stdcall GetUnit(int iId);
};

// Same functions as CreateHandle_0042c640 and CreateHandle_0040c140, seen here
// through local interface views.
// src: GUESS (confidence: low)
struct GameHandle_00666f10
{
    GameHandle_00666f10(const GameHandle_00666f10& other);
    ~GameHandle_00666f10()
    {
        if (m_p)
            m_p->Release();
    }
    Game_00666f10* Detach()
    {
        Game_00666f10* p = m_p;
        m_p = 0;
        return p;
    }
    Game_00666f10* m_p;
};

// src: GUESS (confidence: low)
struct PlayerHandle_00666f10
{
    PlayerHandle_00666f10(const PlayerHandle_00666f10& other);
    ~PlayerHandle_00666f10()
    {
        if (m_p)
            m_p->Release();
    }
    Player_00666f10* Detach()
    {
        Player_00666f10* p = m_p;
        m_p = 0;
        return p;
    }
    Player_00666f10* m_p;
};

// src: GUESS (confidence: low) [0x006c7f30]
GameHandle_00666f10 CreateGameHandle_00666f10();
// src: GUESS (confidence: low) [0x006c7fd0]
PlayerHandle_00666f10 CreatePlayerHandle_00666f10(int iPlayer);

// src: GUESS (confidence: low)
struct UnitEvent_00666f10
{
    // src: GUESS (confidence: low)
    int m_iUnit;
    // src: GUESS (confidence: low)
    int m_iPlayer;
};

// src: GUESS (confidence: low)
class UnitListener_00666f10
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
    // src: GUESS (confidence: low)
    virtual void SelectUnit(Unit_00666f10* pUnit, int a, int b, int c);

    // src: GUESS (confidence: low) [0x00666f10]
    void OnUnitEvent(const UnitEvent_00666f10* pEvent);
};

// For the active player's unit: selects it unless its part is already ready.
void UnitListener_00666f10::OnUnitEvent(const UnitEvent_00666f10* pEvent)
{
    int iPlayer = pEvent->m_iPlayer;
    int iUnit = pEvent->m_iUnit;
    Game_00666f10* pGame = CreateGameHandle_00666f10().Detach();
    if (pGame->GetActivePlayer() == iPlayer)
    {
        Player_00666f10* pPlayer = CreatePlayerHandle_00666f10(iPlayer).Detach();
        Unit_00666f10* pUnit = pPlayer->GetUnit(iUnit);
        if (pUnit)
        {
            UnitPart_00666f10* pPart = pUnit->GetPart();
            if (!pPart || !pPart->IsReady())
                SelectUnit(pUnit, 0, 0, 0);
            if (pPart)
                pPart->Release();
            pUnit->Release();
        }
        pPlayer->Release();
    }
    pGame->Release();
}
