// c5d-cflags: -/EHsc -/GL +/GS-
// c5d-pch: string
// A player's connection was lost: forgets what was waiting for that player and, depending on the game's state, tells
// the others about it or lets the game take the player's place over.
#include <algorithm>
#include <string>
#include <vector>

// src: GUESS (confidence: low)
struct PlayerTrace_007d6210
{
    int m_iPlayer;
};
// src: GUESS (confidence: low) [0x007d5870]
void* AllocTrace_007d5870();
// src: GUESS (confidence: low) [0x007cb630]
void* AllocTrace_007cb630();
// src: GUESS (confidence: low) [0x007bec30]
bool IsFull_007bec30();
// src: GUESS (confidence: low)
class Text_007d5c40 : public std::string
{
public:
    // src: GUESS (confidence: low) [0x006c8f80]
    bool IsEmptyOrNull() const;
};
// src: GUESS (confidence: low)
class Game_007d6210
{
public:
  
    virtual void __stdcall V00();
  
    virtual void __stdcall Release();
  
    virtual void __stdcall V02();
  
    virtual void __stdcall V03();
  
    virtual void __stdcall V04();
  
    virtual void __stdcall V05();
  
    virtual void __stdcall V06();
  
    virtual void __stdcall V07();
  
    virtual void __stdcall V08();
  
    virtual void __stdcall V09();
  
    virtual void __stdcall V10();
  
    virtual void __stdcall V11();
  
    virtual void __stdcall V12();
  
    virtual void __stdcall V13();
  
    virtual void __stdcall V14();
  
    virtual void __stdcall V15();
  
    virtual void __stdcall V16();
  
    virtual void __stdcall V17();
  
    virtual void __stdcall V18();
  
    virtual void __stdcall V19();
  
    virtual void __stdcall V20();
  
    virtual void __stdcall V21();
  
    virtual void __stdcall V22();
  
    virtual void __stdcall V23();
  
    virtual void __stdcall V24();
  
    virtual void __stdcall V25();
  
    virtual void __stdcall V26();
  
    virtual void __stdcall V27();
  
    virtual void __stdcall V28();
  
    virtual void __stdcall V29();
  
    virtual void __stdcall V30();
  
    virtual void __stdcall V31();
  
    virtual void __stdcall V32();
  
    virtual void __stdcall V33();
  
    virtual void __stdcall V34();
  
    virtual void __stdcall V35();
  
    virtual void __stdcall V36();
  
    virtual void __stdcall V37();
  
    virtual void __stdcall V38();
  
    virtual void __stdcall V39();
  
    virtual void __stdcall V40();
  
    virtual void __stdcall V41();
  
    virtual void __stdcall V42();
  
    virtual void __stdcall V43();
  
    virtual void __stdcall V44();
  
    virtual void __stdcall V45();
  
    virtual void __stdcall V46();
  
    virtual void __stdcall V47();
  
    virtual void __stdcall V48();
  
    virtual void __stdcall V49();
  
    virtual void __stdcall V50();
  
    virtual void __stdcall V51();
  
    virtual void __stdcall V52();
  
    virtual void __stdcall V53();
  
    virtual bool __stdcall IsHotSeat();
  
    virtual void __stdcall V55();
  
    virtual void __stdcall V56();
  
    virtual void __stdcall V57();
  
    virtual void __stdcall V58();
  
    virtual void __stdcall V59();
  
    virtual void __stdcall V60();
  
    virtual void __stdcall V61();
  
    virtual void __stdcall V62();
  
    virtual void __stdcall V63();
  
    virtual void __stdcall V64();
  
    virtual void __stdcall V65();
  
    virtual void __stdcall V66();
  
    virtual std::string __stdcall GetName();
  
    virtual void __stdcall V68();
  
    virtual void __stdcall V69();
  
    virtual void __stdcall V70();
  
    virtual void __stdcall V71();
  
    virtual void __stdcall V72();
  
    virtual void __stdcall V73();
  
    virtual void __stdcall V74();
  
    virtual void __stdcall V75();
  
    virtual void __stdcall V76();
  
    virtual void __stdcall V77();
  
    virtual void __stdcall V78();
  
    virtual void __stdcall V79();
  
    virtual void __stdcall V80();
  
    virtual void __stdcall V81();
  
    virtual void __stdcall V82();
  
    virtual void __stdcall V83();
  
    virtual void __stdcall V84();
  
    virtual void __stdcall V85();
  
    virtual void __stdcall V86();
  
    virtual void __stdcall V87();
  
    virtual void __stdcall V88();
  
    virtual void __stdcall V89();
  
    virtual void __stdcall V90();
  
    virtual void __stdcall V91();
  
    virtual void __stdcall V92();
  
    virtual void __stdcall V93();
  
    virtual void __stdcall Remove(int iPlayer);
  
    virtual void __stdcall V95();
  
    virtual void __stdcall V96();
  
    virtual void __stdcall V97();
  
    virtual void __stdcall V98();
  
    virtual void __stdcall V99();
  
    virtual void __stdcall V100();
  
    virtual void __stdcall V101();
  
    virtual void __stdcall V102();
  
    virtual void __stdcall V103();
  
    virtual void __stdcall V104();
  
    virtual void __stdcall V105();
  
    virtual void __stdcall V106();
  
    virtual void __stdcall V107();
  
    virtual void __stdcall V108();
  
    virtual void __stdcall V109();
  
    virtual void __stdcall V110();
  
    virtual void __stdcall V111();
  
    virtual void __stdcall V112();
  
    virtual void __stdcall V113();
  
    virtual void __stdcall V114();
  
    virtual void __stdcall V115();
  
    virtual void __stdcall V116();
  
    virtual void __stdcall V117();
  
    virtual void __stdcall V118();
  
    virtual void __stdcall V119();
  
    virtual void __stdcall V120();
  
    virtual void __stdcall V121();
  
    virtual void __stdcall V122();
  
    virtual void __stdcall V123();
  
    virtual void __stdcall V124();
  
    virtual void __stdcall V125();
  
    virtual void __stdcall V126();
  
    virtual void __stdcall V127();
  
    virtual void __stdcall V128();
  
    virtual void __stdcall V129();
  
    virtual void __stdcall V130();
  
    virtual void __stdcall V131();
  
    virtual void __stdcall V132();
  
    virtual void __stdcall V133();
  
    virtual void __stdcall V134();
  
    virtual void __stdcall V135();
  
    virtual void __stdcall V136();
  
    virtual void __stdcall V137();
  
    virtual void __stdcall V138();
  
    virtual void __stdcall V139();
  
    virtual void __stdcall V140();
  
    virtual void __stdcall V141();
  
    virtual void __stdcall V142();
  
    virtual void __stdcall V143();
  
    virtual void __stdcall V144();
  
    virtual void __stdcall V145();
  
    virtual void __stdcall V146();
  
    virtual void __stdcall V147();
  
    virtual void __stdcall V148();
  
    virtual void __stdcall V149();
  
    virtual void __stdcall V150();
  
    virtual void __stdcall V151();
  
    virtual void __stdcall V152();
  
    virtual void __stdcall V153();
  
    virtual void __stdcall V154();
  
    virtual void __stdcall V155();
  
    virtual void __stdcall V156();
  
    virtual void __stdcall V157();
  
    virtual void __stdcall V158();
  
    virtual void __stdcall V159();
  
    virtual void __stdcall V160();
  
    virtual void __stdcall V161();
  
    virtual void __stdcall V162();
  
    virtual void __stdcall V163();
  
    virtual void __stdcall V164();
  
    virtual void __stdcall V165();
  
    virtual void __stdcall V166();
  
    virtual void __stdcall V167();
  
    virtual void __stdcall V168();
  
    virtual void __stdcall V169();
  
    virtual void __stdcall V170();
  
    virtual void __stdcall V171();
  
    virtual void __stdcall V172();
  
    virtual void __stdcall SetClosed(int iPlayer, int iUnknown);
  
    virtual void __stdcall V174();
  
    virtual void __stdcall V175();
  
    virtual void __stdcall V176();
  
    virtual void __stdcall SetComputer(int iPlayer, int iUnknown);
  
    virtual void __stdcall V178();
  
    virtual void __stdcall V179();
  
    virtual void __stdcall V180();
  
    virtual void __stdcall V181();
  
    virtual void __stdcall V182();
  
    virtual void __stdcall V183();
  
    virtual void __stdcall V184();
  
    virtual void __stdcall V185();
  
    virtual void __stdcall V186();
  
    virtual void __stdcall V187();
  
    virtual void __stdcall V188();
  
    virtual void __stdcall V189();
  
    virtual void __stdcall V190();
  
    virtual int __stdcall GetSlotStatus(int iPlayer);
};
// src: GUESS (confidence: low)
class GameHandle_007d6210
{
public:
  
    __forceinline Game_007d6210* Detach()
    {
        Game_007d6210* pGame = m_pGame;
        m_pGame = 0;
        return pGame;
    }
  
    __forceinline ~GameHandle_007d6210()
    {
        if (m_pGame)
            m_pGame->Release();
    }

    Game_007d6210* m_pGame;
};
// src: GUESS (confidence: low) [0x006c7ec0]
GameHandle_007d6210 CreateGame_007d6210();
// src: GUESS (confidence: low)
class GameRef_007d6210
{
public:
  
    __forceinline GameRef_007d6210(Game_007d6210* pGame) : m_pGame(pGame) {}
  
    __forceinline ~GameRef_007d6210()
    {
        if (m_pGame)
            m_pGame->Release();
    }
  
    __forceinline Game_007d6210* operator->() const { return m_pGame; }

    Game_007d6210* m_pGame;
};
// src: GUESS (confidence: low)
class NetMessage_007c1ab0
{
public:
    // src: GUESS (confidence: low) [0x007c1ab0]
    NetMessage_007c1ab0(int iPlayer);

    int m_ai00[13];
};
// src: GUESS (confidence: low)
class Lobby_007d4b10
{
public:
    // src: GUESS (confidence: low) [0x00432250]
    bool IsReady();
};
// src: GUESS (confidence: low)
class Net_007d6210
{
public:
  
    virtual void V00();
  
    virtual void V01();
  
    virtual void V02();
  
    virtual void V03();
  
    virtual void V04();
  
    virtual void V05();
  
    virtual void V06();
  
    virtual void V07();
  
    virtual void V08();
  
    virtual void V09();
  
    virtual void V10();
  
    virtual void V11();
  
    virtual void V12();
  
    virtual void V13();
  
    virtual void V14();
  
    virtual void V15();
  
    virtual void V16();
  
    virtual void V17();
  
    virtual void V18();
  
    virtual void Send(NetMessage_007c1ab0* pMessage, int iUnknown);
  
    virtual void V20();
  
    virtual void V21();
  
    virtual void V22();
  
    virtual void V23();
  
    virtual void V24();
  
    virtual void V25();
  
    virtual void V26();
  
    virtual void V27();
  
    virtual void V28();
  
    virtual void V29();
  
    virtual void V30();
  
    virtual void V31();
  
    virtual void V32();
  
    virtual void V33();
  
    virtual int GetPlayerCount();
  
    virtual void V35();
  
    virtual void V36();
  
    virtual void* GetPlayer(int iPlayer);
  
    virtual void V38();
  
    virtual void V39();
  
    virtual void V40();
  
    virtual void V41();
  
    virtual void V42();
  
    virtual void V43();
  
    virtual void V44();
  
    virtual void V45();
  
    virtual void V46();
  
    virtual void V47();
  
    virtual void V48();
  
    virtual void V49();
  
    virtual void V50();
  
    virtual void V51();
  
    virtual void V52();
  
    virtual void V53();
  
    virtual void V54();
  
    virtual void V55();
  
    virtual void V56();
  
    virtual void V57();
  
    virtual void V58();
  
    virtual void V59();
  
    virtual void V60();
  
    virtual void V61();
  
    virtual void V62();
  
    virtual void V63();
  
    virtual void V64();
  
    virtual void V65();
  
    virtual void V66();
  
    virtual void V67();
  
    virtual void V68();
  
    virtual void V69();
  
    virtual void V70();
  
    virtual void V71();
  
    virtual void V72();
  
    virtual Lobby_007d4b10* GetLobby();
  
    virtual void V74();
  
    virtual void V75();
  
    virtual void V76();
  
    virtual void V77();
  
    virtual void V78();
  
    virtual void V79();
  
    virtual void V80();
  
    virtual void V81();
  
    virtual void V82();
  
    virtual bool IsClosing();
  
    virtual void V84();
  
    virtual void V85();
  
    virtual void V86();
  
    virtual void V87();
  
    virtual void V88();
  
    virtual void V89();
  
    virtual void V90();
  
    virtual void V91();
  
    virtual void V92();
  
    virtual void V93();
  
    virtual void V94();
  
    virtual void V95();
  
    virtual void V96();
  
    virtual void V97();
  
    virtual void V98();
  
    virtual void V99();
  
    virtual void V100();
  
    virtual void SetOpen(int iUnknown);
  
    virtual void V102();
  
    virtual void SetTurn(int iPlayer);
};
// src: GUESS (confidence: low)
struct GameState_007d6210
{
  
    __forceinline bool IsRunning() const { return m_iState == 9; }

    int m_ai00[3];
    int m_iState;
};
// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    char m_ac000[0x6f0];
    GameState_007d6210* m_pState;
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;

__forceinline bool IsRunning()
{
    const GameState_007d6210* pState = g_pEngineOwner_0076c1c0->m_pState;
    if (pState == 0)
        return false;
    const bool bRunning = pState->IsRunning();
    const bool& kRunning = bRunning;
    return kRunning;
}
// src: GUESS (confidence: low)
class Session_007d6210
{
public:
    // src: GUESS (confidence: low) [0x007d6210]
    void OnPlayerLost(int iPlayer);
  
    __forceinline bool IsKnown(unsigned int uiPlayer) const { return uiPlayer <= 63 && m_abKnown[uiPlayer]; }
  
    __forceinline static std::vector<int>::iterator Find(std::vector<int>& kPlayers, int iPlayer)
    {
        std::vector<int>::iterator it = kPlayers.begin();
        while (it != kPlayers.end() && *it != iPlayer)
            ++it;
        return it;
    }
    __forceinline static void Forget(std::vector<int>& kPlayers, int iPlayer)
    {
        std::vector<int>::iterator it = Find(kPlayers, iPlayer);
        if (it != kPlayers.end())
            kPlayers.erase(it);
    }

    Net_007d6210* m_pNet;
    char m_ac004[0x110];
    std::vector<int> m_kReady;     // +0x114, src: GUESS (confidence: low)
    std::vector<int> m_kWaiting;   // +0x124, src: GUESS (confidence: low)
    char m_ac134[0x58];
    bool m_abKnown[64];            // +0x18c, src: GUESS (confidence: low)
};
void Session_007d6210::OnPlayerLost(int iPlayer)
{
    if (m_pNet->GetPlayer(iPlayer))
        ((PlayerTrace_007d6210*)AllocTrace_007d5870())->m_iPlayer = iPlayer;
    AllocTrace_007cb630();
    Forget(m_kWaiting, iPlayer);
    Forget(m_kReady, iPlayer);
    if (IsRunning())
    {
        if (m_pNet->GetLobby()->IsReady() && !m_pNet->IsClosing() && (IsKnown(iPlayer) || m_pNet->GetPlayer(iPlayer)))
        {
            NetMessage_007c1ab0 kMessage(iPlayer);
            m_pNet->Send(&kMessage, 1);
        }
    }
    else if (IsKnown(iPlayer))
    {
        GameRef_007d6210 pGame(CreateGame_007d6210().Detach());
        if (pGame.m_pGame && pGame->GetSlotStatus(iPlayer) == 3)
        {
            if (!static_cast<const Text_007d5c40&>(static_cast<const std::string&>(pGame->GetName())).IsEmptyOrNull())
                pGame->SetComputer(iPlayer, 1);
            else if (IsFull_007bec30())
                pGame->Remove(iPlayer);
            else
                pGame->SetComputer(iPlayer, 0);
        }
    }
    else
    {
        GameRef_007d6210 pGame(CreateGame_007d6210().Detach());
        if (pGame.m_pGame && pGame->GetSlotStatus(iPlayer) == 3 && !pGame->IsHotSeat())
        {
            if (!static_cast<const Text_007d5c40&>(static_cast<const std::string&>(pGame->GetName())).IsEmptyOrNull())
                pGame->SetClosed(iPlayer, 0);
            else if (IsFull_007bec30())
                pGame->Remove(iPlayer);
            else
                pGame->SetComputer(iPlayer, 0);
        }
    }
    if (m_pNet->GetPlayerCount() - 1 <= 1)
    {
        m_pNet->SetOpen(0);
        m_pNet->SetTurn(-1);
    }
}
