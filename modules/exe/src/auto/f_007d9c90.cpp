// c5d-cflags: -/EHsc -/GL +/GS-
// c5d-pch: string
// c5d-review: std::string::empty is called through a member pointer, as the compiler otherwise puts it inline where the game calls the import
// Starts the game that the players have gathered for: tells them that it starts, sets what the kind of game asks for,
// sends the save or the settings around, and at last what every player's slot holds.
#include <string>

// src: GUESS (confidence: low)
class Game_007d9c90
{
public:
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
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsPitboss();
    virtual void __stdcall v32();
    virtual void __stdcall v33();
    virtual void __stdcall v34();
    virtual void __stdcall v35();
    // src: GUESS (confidence: low)
    virtual bool __stdcall KeepsSlots();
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
    virtual std::string __stdcall GetSaveName();
    virtual void __stdcall v44();
    virtual void __stdcall v45();
    virtual void __stdcall v46();
    virtual void __stdcall v47();
    virtual void __stdcall v48();
    virtual void __stdcall v49();
    virtual void __stdcall v4a();
    virtual void __stdcall v4b();
    virtual void __stdcall v4c();
    virtual void __stdcall v4d();
    virtual void __stdcall v4e();
    virtual void __stdcall v4f();
    virtual void __stdcall v50();
    virtual void __stdcall v51();
    virtual void __stdcall v52();
    virtual void __stdcall v53();
    virtual void __stdcall v54();
    virtual void __stdcall v55();
    virtual void __stdcall v56();
    virtual void __stdcall v57();
    virtual void __stdcall v58();
    virtual void __stdcall v59();
    virtual void __stdcall v5a();
    virtual void __stdcall v5b();
    virtual void __stdcall v5c();
    virtual void __stdcall v5d();
    virtual void __stdcall v5e();
    virtual void __stdcall v5f();
    virtual void __stdcall v60();
    virtual void __stdcall v61();
    virtual void __stdcall v62();
    virtual void __stdcall v63();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetActivePlayer(int iPlayer);
    virtual void __stdcall v65();
    virtual void __stdcall v66();
    virtual void __stdcall v67();
    virtual void __stdcall v68();
    virtual void __stdcall v69();
    virtual void __stdcall v6a();
    virtual void __stdcall v6b();
    virtual void __stdcall v6c();
    virtual void __stdcall v6d();
    virtual void __stdcall v6e();
    virtual void __stdcall v6f();
    virtual void __stdcall v70();
    virtual void __stdcall v71();
    virtual void __stdcall v72();
    virtual void __stdcall v73();
    virtual void __stdcall v74();
    virtual void __stdcall v75();
    virtual void __stdcall v76();
    virtual void __stdcall v77();
    virtual void __stdcall v78();
    virtual void __stdcall v79();
    virtual void __stdcall v7a();
    virtual void __stdcall v7b();
    virtual void __stdcall v7c();
    virtual void __stdcall v7d();
    virtual void __stdcall v7e();
    virtual void __stdcall v7f();
    virtual void __stdcall v80();
    virtual void __stdcall v81();
    virtual void __stdcall v82();
    virtual void __stdcall v83();
    virtual void __stdcall v84();
    virtual void __stdcall v85();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetOption(int iOption, int iValue);
    // src: GUESS (confidence: low)
    virtual void __stdcall SetNamedOption(const char* szOption, int iValue);
    virtual void __stdcall v88();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetTurnMode(int iMode, int iA);
    virtual void __stdcall v8a();
    virtual void __stdcall v8b();
    virtual void __stdcall v8c();
    virtual void __stdcall v8d();
    virtual void __stdcall v8e();
    virtual void __stdcall v8f();
    virtual void __stdcall v90();
    virtual void __stdcall v91();
    virtual void __stdcall v92();
    virtual void __stdcall v93();
    virtual void __stdcall v94();
    virtual void __stdcall v95();
    virtual void __stdcall v96();
    virtual void __stdcall v97();
    virtual void __stdcall v98();
    virtual void __stdcall v99();
    virtual void __stdcall v9a();
    virtual void __stdcall v9b();
    virtual void __stdcall v9c();
    virtual void __stdcall v9d();
    virtual void __stdcall v9e();
    virtual void __stdcall v9f();
    virtual void __stdcall va0();
    virtual void __stdcall va1();
    virtual void __stdcall va2();
    virtual void __stdcall va3();
    virtual void __stdcall va4();
    virtual void __stdcall va5();
    virtual void __stdcall va6();
    virtual void __stdcall va7();
    virtual void __stdcall va8();
    virtual void __stdcall va9();
    virtual void __stdcall vaa();
    virtual void __stdcall vab();
    virtual void __stdcall vac();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetReady(int iPlayer, int bReady);
    virtual void __stdcall vae();
    virtual void __stdcall vaf();
    virtual void __stdcall vb0();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetSlotClaim(int iPlayer, int iClaim);
    virtual void __stdcall vb2();
    virtual void __stdcall vb3();
    virtual void __stdcall vb4();
    virtual void __stdcall vb5();
    virtual void __stdcall vb6();
    virtual void __stdcall vb7();
    virtual void __stdcall vb8();
    virtual void __stdcall vb9();
    virtual void __stdcall vba();
    virtual void __stdcall vbb();
    virtual void __stdcall vbc();
    virtual void __stdcall vbd();
    virtual void __stdcall vbe();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetSlotStatus(int iPlayer);
    virtual void __stdcall vc0();
    virtual void __stdcall vc1();
    virtual void __stdcall vc2();
    virtual void __stdcall vc3();
    virtual void __stdcall vc4();
    virtual void __stdcall vc5();
    virtual void __stdcall vc6();
    virtual void __stdcall vc7();
    virtual void __stdcall vc8();
    virtual void __stdcall vc9();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetSaveKind();
};
// src: GUESS (confidence: low)
class GameHandle_007d9c90
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~GameHandle_007d9c90()
    {
        if (m_pGame)
            m_pGame->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Game_007d9c90* Detach()
    {
        Game_007d9c90* pGame = m_pGame;
        m_pGame = 0;
        return pGame;
    }
    Game_007d9c90* m_pGame;
};
// src: GUESS (confidence: low) [0x006c7ec0]
GameHandle_007d9c90 CreateGame_007d9c90();
// src: GUESS (confidence: low)
class GameRef_007d9c90
{
public:
    // src: GUESS (confidence: low)
    __forceinline explicit GameRef_007d9c90(Game_007d9c90* pGame) : m_pGame(pGame) {}
    // src: GUESS (confidence: low)
    __forceinline ~GameRef_007d9c90()
    {
        if (m_pGame)
            m_pGame->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Game_007d9c90* operator->() const { return m_pGame; }
    // src: GUESS (confidence: low)
    __forceinline operator bool() const { return m_pGame != 0; }
    Game_007d9c90* m_pGame;
};
// src: GUESS (confidence: low)
class Game2_007d9c90
{
public:
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
};
// src: GUESS (confidence: low)
class Game2Handle_007d9c90
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~Game2Handle_007d9c90()
    {
        if (m_pGame)
            m_pGame->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Game2_007d9c90* Detach()
    {
        Game2_007d9c90* pGame = m_pGame;
        m_pGame = 0;
        return pGame;
    }
    Game2_007d9c90* m_pGame;
};
// src: GUESS (confidence: low) [0x006c7f30]
Game2Handle_007d9c90 CreateGame2_007d9c90();
// src: GUESS (confidence: low)
class Game2Ref_007d9c90
{
public:
    // src: GUESS (confidence: low)
    __forceinline explicit Game2Ref_007d9c90(Game2_007d9c90* pGame) : m_pGame(pGame) {}
    // src: GUESS (confidence: low)
    __forceinline ~Game2Ref_007d9c90()
    {
        if (m_pGame)
            m_pGame->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Game2_007d9c90* operator->() const { return m_pGame; }
    // src: GUESS (confidence: low)
    __forceinline operator bool() const { return m_pGame != 0; }
    Game2_007d9c90* m_pGame;
};
// src: GUESS (confidence: low)
class Message_007d9c90
{
public:
    // src: GUESS (confidence: low) [0x00422ed0]
    explicit Message_007d9c90(int iKind);
    // src: GUESS (confidence: low)
    __forceinline Message_007d9c90() {}
    // src: GUESS (confidence: low)
    virtual void V00();
    bool m_b04;
    int m_ai08[10];
};
// The same with a destructor.
// src: GUESS (confidence: low)
class SentMessage_007d9c90
{
public:
    // src: GUESS (confidence: low) [0x00422ed0]
    explicit SentMessage_007d9c90(int iKind);
    // src: GUESS (confidence: low)
    __forceinline ~SentMessage_007d9c90() {}
    // src: GUESS (confidence: low)
    virtual void V00();
    bool m_b04;
    int m_ai08[10];
};
// src: GUESS (confidence: low)
class StartMessage_007d9c90
{
public:
    // src: GUESS (confidence: low) [0x007bf170]
    StartMessage_007d9c90();
    int m_ai00[12];
};
// The save that the game goes on from.
// src: GUESS (confidence: low)
class Save_007d9c90
{
public:
    // src: GUESS (confidence: low) [0x00496290]
    ~Save_007d9c90();
    int m_ai00[0x86];
};
// src: GUESS (confidence: low) [0x004d6df0]
Save_007d9c90 LoadSave_007d9c90(const char* szName);
// src: GUESS (confidence: low)
class SaveMessage_007d9c90
{
public:
    // src: GUESS (confidence: low) [0x007cf1d0]
    SaveMessage_007d9c90(const Save_007d9c90& kSave, bool bOwn);
    // src: GUESS (confidence: low) [0x007cb8f0]
    ~SaveMessage_007d9c90();
    int m_ai00[17];
};
// src: GUESS (confidence: low)
class SettingsMessage_007d9c90
{
public:
    // src: GUESS (confidence: low) [0x007c59b0]
    SettingsMessage_007d9c90();
    // src: GUESS (confidence: low) [0x007c0cc0]
    ~SettingsMessage_007d9c90();
    int m_ai00[17];
};
// src: GUESS (confidence: low)
class ReadyMessage_007d9c90
{
public:
    // src: GUESS (confidence: low) [0x007c5d30]
    ReadyMessage_007d9c90();
    // src: GUESS (confidence: low) [0x007c5d80]
    ~ReadyMessage_007d9c90();
    int m_ai00[13];
};
// src: GUESS (confidence: low)
class SlotMessage_007d9c90
{
public:
    // src: GUESS (confidence: low) [0x007ce000]
    explicit SlotMessage_007d9c90(int iPlayer);
    // src: GUESS (confidence: low) [0x004adc70]
    ~SlotMessage_007d9c90();
    int m_ai00[0x61];
};
// src: GUESS (confidence: low)
class Stream_007d9c90
{
public:
    // src: GUESS (confidence: low) [0x0047e410]
    Stream_007d9c90();
    // src: GUESS (confidence: low) [0x0047e450]
    ~Stream_007d9c90();
    int m_ai00[12];
};
// src: GUESS (confidence: low)
class FlaggedMessage_007d9c90 : public SentMessage_007d9c90
{
public:
    // src: GUESS (confidence: low)
    __forceinline explicit FlaggedMessage_007d9c90(int iKind) : SentMessage_007d9c90(iKind) { m_b04 = true; }
};
// Several messages in one.
// src: GUESS (confidence: low)
class Batch_007d9c90 : public FlaggedMessage_007d9c90
{
public:
    // src: GUESS (confidence: low)
    __forceinline Batch_007d9c90() : FlaggedMessage_007d9c90(0x3f3) { m_iMessages = 0; }
    // src: GUESS (confidence: low)
    virtual void V00();
    // src: GUESS (confidence: low) [0x00429380]
    Batch_007d9c90* Add(const void* pMessage);
    int m_iMessages;             // +0x30
    Stream_007d9c90 m_kStream;       // +0x34
};
// src: GUESS (confidence: low)
class Lobby_007d9c90
{
public:
    // src: GUESS (confidence: low) [0x00431f90]
    int* GetSlot(int iPlayer);
    int m_ai00[2];
    int m_iId;                   // +0x08
};
// src: GUESS (confidence: low)
class Net_007d9c90
{
public:
    virtual void v00();
    // src: GUESS (confidence: low)
    virtual void Close(int iWhy);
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
    // src: GUESS (confidence: low)
    virtual void Send(const void* pMessage, int iHow);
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
    // src: GUESS (confidence: low)
    virtual Lobby_007d9c90* GetLobby();
};
// src: GUESS (confidence: low)
class Values_007d9c90
{
public:
    // src: GUESS (confidence: low) [0x00665520]
    void SetVal(char cValue);
};
// src: GUESS (confidence: low)
struct Engine_007d9c90
{
    int m_ai00[0x34];
    Values_007d9c90* m_pValues;      // +0xd0
};
// src: GUESS (confidence: low) [0x00b49338]
extern Engine_007d9c90* g_pEngine_007d9c90;
// src: GUESS (confidence: low)
class Starter_007d9c90
{
public:
    // src: GUESS (confidence: low) [0x004adde0]
    void Fill();
    // src: GUESS (confidence: low) [0x004aed70]
    void Prepare();
    // src: GUESS (confidence: low) [0x004adb80]
    void Start();
};
// src: GUESS (confidence: low) [0x004ad6c0]
Starter_007d9c90* GetStarter_007d9c90();

// src: GUESS (confidence: low)
__forceinline bool IsEmpty_007d9c90(const std::string& strText)
{
    bool (std::string::*pfnEmpty)() const = &std::string::empty;
    return (strText.*pfnEmpty)();
}
// src: GUESS (confidence: low)
class Host_007d9c90
{
public:
    // src: GUESS (confidence: low) [0x007d9c90]
    void StartGame();
    // src: GUESS (confidence: low) [0x007d9a70]
    void Flush();
    // src: GUESS (confidence: low) [0x007d4940]
    void Leave();
    // src: GUESS (confidence: low)
    __forceinline int GetLocalId() const { return m_pNet ? m_pNet->GetLobby()->m_iId : -1; }
    // src: GUESS (confidence: low)
    __forceinline void Send(const void* pMessage)
    {
        if (m_pNet)
            m_pNet->Send(pMessage, 1);
    }
    // src: GUESS (confidence: low)
    __forceinline bool HasPlayer(int iPlayer) const { return m_pNet && m_pNet->GetLobby() && m_pNet->GetLobby()->GetSlot(iPlayer); }
    Net_007d9c90* m_pNet;
    char m_ac004[0x14a - 4];
    bool m_bStarted;             // +0x14a
};

void Host_007d9c90::StartGame()
{
    if (m_bStarted)
        return;
    StartMessage_007d9c90 kStart;
    Send(&kStart);
    Flush();
    GameRef_007d9c90 pGame(CreateGame_007d9c90().Detach());
    Game2Ref_007d9c90 pGame2(CreateGame2_007d9c90().Detach());
    pGame->SetActivePlayer(GetLocalId());
    if (pGame->IsPitboss())
    {
        pGame->SetTurnMode(2, 0);
        pGame->SetNamedOption("GAMEOPTION_SIMULTANEOUS_TURNS", 0);
        pGame->SetNamedOption("GAMEOPTION_DYNAMIC_TURNS", 0);
        pGame->SetNamedOption("GAMEOPTION_PITBOSS", 0);
        pGame->SetOption(0x14, 1);
    }
    else
    {
        pGame->SetTurnMode(1, 0);
    }
    std::string strSave = pGame->GetSaveName();
    if (!IsEmpty_007d9c90(strSave))
    {
        if (!pGame->KeepsSlots())
        {
            for (int i = 0; i < 63; ++i)
            {
                if (pGame->GetSlotStatus(i) == 3 && !HasPlayer(i))
                    pGame->SetSlotClaim(i, 1);
            }
        }
        Save_007d9c90 kSave = LoadSave_007d9c90(strSave.c_str());
        SaveMessage_007d9c90 kMessage(kSave, pGame->GetSaveKind() == 1);
        Send(&kMessage);
        Flush();
    }
    else
    {
        g_pEngine_007d9c90->m_pValues->SetVal(0);
        GetStarter_007d9c90()->Fill();
        GetStarter_007d9c90()->Prepare();
    }
    Send(&SettingsMessage_007d9c90());
    Flush();
    GetStarter_007d9c90()->Start();
    Batch_007d9c90 kBatch;
    ReadyMessage_007d9c90 kReady;
    kBatch.Add(&kReady);
    for (int i = 0; i < 63; ++i)
    {
        if (pGame->GetSlotStatus(i) == 3)
            pGame->SetReady(i, 1);
        SlotMessage_007d9c90 kSlot(i);
        kBatch.Add(&kSlot);
    }
    Send(&kBatch);
    Flush();
    Leave();
    if (m_pNet)
        m_pNet->Close(1);
}
