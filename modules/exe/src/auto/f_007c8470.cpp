// c5d-cflags: -/EHsc

// src: GUESS (confidence: low)
struct Ref_007c8470
{
    virtual void __stdcall v00();
    virtual void __stdcall Release();
};

// src: GUESS (confidence: low)
struct Target_007c8470
{
    virtual void __stdcall v00();
    virtual void __stdcall Release();
    virtual void __stdcall v02();
    virtual void __stdcall v03();
    // src: GUESS (confidence: low)
    virtual void __stdcall Apply(int iPlayer, Ref_007c8470* pRef, int a, int b, int c);
};

// src: GUESS (confidence: low)
struct Source_007c8470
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
    // src: GUESS (confidence: low)
    virtual Ref_007c8470* __stdcall GetRef(int iId);
};

// src: GUESS (confidence: low)
struct Game_007c8470
{
    virtual void __stdcall v00();
    virtual void __stdcall Release();
    virtual void __stdcall v02();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetActivePlayer();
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
    // src: GUESS (confidence: low)
    virtual Source_007c8470* __stdcall GetSource();
};

// src: GUESS (confidence: low)
struct Player_007c8470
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
    virtual void __stdcall v27();
    virtual void __stdcall v28();
    virtual void __stdcall v29();
    virtual void __stdcall v2a();
    virtual void __stdcall v2b();
    virtual void __stdcall v2c();
    virtual void __stdcall v2d();
    virtual void __stdcall v2e();
    virtual void __stdcall v2f();
    virtual void __stdcall v30();
    virtual void __stdcall v31();
    virtual void __stdcall v32();
    virtual void __stdcall v33();
    virtual void __stdcall v34();
    virtual void __stdcall v35();
    virtual void __stdcall v36();
    // src: GUESS (confidence: low)
    virtual Target_007c8470* __stdcall GetTarget();
};

// Same functions as CreateHandle_0042c640 and CreateHandle_0040c140, seen here
// through local interface views.
// src: GUESS (confidence: low)
struct GameHandle_007c8470
{
    GameHandle_007c8470(const GameHandle_007c8470& other);
    ~GameHandle_007c8470()
    {
        if (m_p)
            m_p->Release();
    }
    Game_007c8470* operator->() const { return m_p; }
    Game_007c8470* Detach()
    {
        Game_007c8470* p = m_p;
        m_p = 0;
        return p;
    }
    Game_007c8470* m_p;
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
    Player_007c8470* Detach()
    {
        Player_007c8470* p = m_p;
        m_p = 0;
        return p;
    }
    Player_007c8470* m_p;
};

// src: GUESS (confidence: low) [0x006c7f30]
GameHandle_007c8470 CreateGameHandle_007c8470();
// src: GUESS (confidence: low) [0x006c7fd0]
PlayerHandle_007c8470 CreatePlayerHandle_007c8470(int iPlayer);

// src: GUESS (confidence: low)
class Interface_007c8470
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
    virtual void v1b();
    virtual void v1c();
    virtual void v1d();
    virtual void v1e();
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
    virtual void v4d();
    virtual void v4e();
    virtual void v4f();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v5a();
    virtual void v5b();
    virtual void v5c();
    virtual void v5d();
    virtual void v5e();
    virtual void v5f();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v6a();
    virtual void v6b();
    virtual void v6c();
    virtual void v6d();
    virtual void v6e();
    virtual void v6f();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v7a();
    virtual void v7b();
    virtual void v7c();
    virtual void v7d();
    virtual void v7e();
    virtual void v7f();
    virtual void v80();
    virtual void v81();
    virtual void v82();
    virtual void v83();
    virtual void v84();
    virtual void v85();
    virtual void v86();
    virtual void v87();
    virtual void v88();
    virtual void v89();
    // src: GUESS (confidence: low)
    virtual bool IsActive();
    // src: GUESS (confidence: low)
    virtual void SetActive(bool bActive);
};

// src: GUESS (confidence: low)
struct EngineOwner_0076c180
{
    char m_pad[0xd0];
    // src: GUESS (confidence: low)
    Interface_007c8470* m_pInterface;
};

// src: EXE [0x00b49338]
extern EngineOwner_0076c180* g_pEngineOwner_00cc8e74;

// src: GUESS (confidence: low)
class Command_007c8470
{
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    // src: GUESS (confidence: low) [0x007c8470]
    virtual void Execute(int iUnused);

    char m_pad04[0x2c];
    // src: GUESS (confidence: low)
    int m_iPlayer;
    // src: GUESS (confidence: low)
    int m_iTargetPlayer;
    // src: GUESS (confidence: low)
    int m_iArg38;
    // src: GUESS (confidence: low)
    int m_iArg3c;
    // src: GUESS (confidence: low)
    int m_iArg40;
    // src: GUESS (confidence: low)
    int m_iRefId;
};

void Command_007c8470::Execute(int)
{
    Game_007c8470* pGame = CreateGameHandle_007c8470().Detach();
    if (m_iPlayer == pGame->GetActivePlayer())
    {
        if (g_pEngineOwner_00cc8e74->m_pInterface->IsActive())
            g_pEngineOwner_00cc8e74->m_pInterface->SetActive(false);
    }
    Player_007c8470* pPlayer = CreatePlayerHandle_007c8470(m_iTargetPlayer).Detach();
    Target_007c8470* pTarget = pPlayer->GetTarget();
    Source_007c8470* pSource = CreateGameHandle_007c8470()->GetSource();
    Ref_007c8470* pRef = pSource->GetRef(m_iRefId);
    pTarget->Apply(m_iPlayer, pRef, m_iArg38, m_iArg3c, m_iArg40);
    if (pRef)
        pRef->Release();
    pSource->Release();
    pTarget->Release();
    pPlayer->Release();
    pGame->Release();
}
