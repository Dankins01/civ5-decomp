// c5d-cflags: -/EHsc
// Updates the engine's part, then asks the game for its current state and pushes the matching
// flag back to it (-1 when there is a state, 0 when there is none).

// src: GUESS (confidence: low)
class Part_005f3510
{
public:
    // src: GUESS (confidence: low) [0x006c9360]
    void Update();
};

// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    // src: GUESS (confidence: low)
    char m_pad0000[0x1460];
    // src: GUESS (confidence: low)
    Part_005f3510* m_pPart; // +0x1460
};

// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;

// Only the slots this calls are named; the others keep the vtable layout.
// src: GUESS (confidence: low)
struct Game_004c3580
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
    // src: GUESS (confidence: low)
    virtual int __stdcall GetState();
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
    virtual void __stdcall v37();
    virtual void __stdcall v38();
    virtual void __stdcall v39();
    virtual void __stdcall v3a();
    virtual void __stdcall v3b();
    virtual void __stdcall v3c();
    virtual void __stdcall v3d();
    virtual void __stdcall v3e();
    virtual void __stdcall v3f();
    virtual void __stdcall v40();
    virtual void __stdcall v41();
    virtual void __stdcall v42();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetStateFlag(int iFlag);
};
// The handle CreateGameHandle_007c8470 returns (declared the same way in f_007c8470.cpp), seen
// here through this file's interface view.
// src: GUESS (confidence: low)
struct GameHandle_007c8470
{
    GameHandle_007c8470(const GameHandle_007c8470& other);
    ~GameHandle_007c8470()
    {
        if (m_p)
            m_p->Release();
    }
    Game_004c3580* Detach()
    {
        Game_004c3580* p = m_p;
        m_p = 0;
        return p;
    }
    Game_004c3580* m_p;
};

// src: GUESS (confidence: low) [0x006c7f30]
GameHandle_007c8470 CreateGameHandle_007c8470();

// src: GUESS (confidence: low)
class Screen_004c3580
{
public:
    // src: GUESS (confidence: low) [0x004c3580]
    void SyncGameState();
};

void Screen_004c3580::SyncGameState()
{
    g_pEngineOwner_0076c1c0->m_pPart->Update();
    Game_004c3580* pGame = CreateGameHandle_007c8470().Detach();
    int iState = pGame->GetState();
    pGame->SetStateFlag(iState != -1 ? -1 : 0);
    pGame->Release();
}