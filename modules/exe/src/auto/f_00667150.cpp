// c5d-cflags: -/EHsc -/GL
// Follows the state of the diplomacy screen: when it closes, the turn goes on with the next player.

// src: GUESS (confidence: low)
class Player_00667150
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused02();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused03();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused04();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused05();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsHuman();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused07();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused08();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused09();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0b();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0d();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0e();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0f();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused10();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused11();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused12();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused13();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsAlive();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused15();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsTurnActive();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetTurnActive(bool bActive, bool bUpdate);
};
// src: GUESS (confidence: low)
class Game_00667150
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused02();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetActivePlayer();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused04();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused05();
    // src: GUESS (confidence: low)
    virtual void __stdcall Bump(int iPlayer, const char* szReason);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused07();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused08();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused09();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0b();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0d();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0e();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0f();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused10();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused11();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused12();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused13();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused14();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused15();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused16();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused17();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused18();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused19();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1b();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1c();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsPaused();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1e();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1f();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused20();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused21();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused22();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused23();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused24();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused25();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused26();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused27();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused28();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused29();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2b();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2d();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2e();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2f();
    // src: GUESS (confidence: low)
    virtual bool IsLocked(int iUnknown);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused31();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused32();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused33();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsHotSeat();
};
// src: GUESS (confidence: low)
class Net_00667150
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused02();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused03();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused04();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused05();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused06();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused07();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused08();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused09();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0b();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0d();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0e();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0f();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused10();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused11();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused12();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused13();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused14();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused15();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused16();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused17();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused18();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused19();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1b();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1d();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1e();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1f();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused20();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused21();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused22();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused23();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused24();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused25();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused26();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused27();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused28();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused29();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2b();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2d();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2e();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2f();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused30();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused31();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused32();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused33();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused34();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused35();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused36();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused37();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused38();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused39();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused3a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused3b();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused3c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused3d();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused3e();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused3f();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsBlocked();
};
// src: GUESS (confidence: low)
struct PlayerRef_00667150
{
    // src: GUESS (confidence: low)
    __forceinline ~PlayerRef_00667150() { if (m_p) m_p->Release(); }

    Player_00667150* m_p;
};
// src: GUESS (confidence: low)
struct PlayerOwner_00667150
{
    // src: GUESS (confidence: low)
    __forceinline PlayerOwner_00667150(PlayerRef_00667150& kOther)
    {
        m_p = kOther.m_p;
        kOther.m_p = 0;
    }
    // src: GUESS (confidence: low)
    __forceinline ~PlayerOwner_00667150() { if (m_p) m_p->Release(); }
    // src: GUESS (confidence: low)
    __forceinline Player_00667150* operator->() const { return m_p; }

    Player_00667150* m_p;
};
// src: GUESS (confidence: low)
struct GameRef_00667150
{
    // src: GUESS (confidence: low)
    __forceinline ~GameRef_00667150() { if (m_p) m_p->Release(); }

    Game_00667150* m_p;
};
// src: GUESS (confidence: low)
struct GameOwner_00667150
{
    // src: GUESS (confidence: low)
    __forceinline GameOwner_00667150(GameRef_00667150& kOther)
    {
        m_p = kOther.m_p;
        kOther.m_p = 0;
    }
    // src: GUESS (confidence: low)
    __forceinline ~GameOwner_00667150() { if (m_p) m_p->Release(); }
    // src: GUESS (confidence: low)
    __forceinline Game_00667150* operator->() const { return m_p; }

    Game_00667150* m_p;
};
// src: GUESS (confidence: low)
struct NetOwner_00667150
{
    // src: GUESS (confidence: low)
    __forceinline NetOwner_00667150(Net_00667150* p) : m_p(p) {}
    // src: GUESS (confidence: low)
    __forceinline ~NetOwner_00667150() { if (m_p) m_p->Release(); }
    // src: GUESS (confidence: low)
    __forceinline Net_00667150* operator->() const { return m_p; }

    Net_00667150* m_p;
};
// src: GUESS (confidence: low) [0x006c7fd0]
PlayerRef_00667150 CreatePlayer_00667150(int iPlayer);
// src: GUESS (confidence: low) [0x006c7f30]
GameRef_00667150 CreateGame_00667150();
// src: GUESS (confidence: low) [0x006661b0]
Net_00667150* __stdcall GetNet_00667150(Player_00667150* pPlayer);

// src: GUESS (confidence: low)
class Screens_00667150
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused00();
    // src: GUESS (confidence: low)
    virtual void Unused01();
    // src: GUESS (confidence: low)
    virtual void Unused02();
    // src: GUESS (confidence: low)
    virtual void Unused03();
    // src: GUESS (confidence: low)
    virtual void Unused04();
    // src: GUESS (confidence: low)
    virtual void Unused05();
    // src: GUESS (confidence: low)
    virtual void Unused06();
    // src: GUESS (confidence: low)
    virtual void Unused07();
    // src: GUESS (confidence: low)
    virtual void Unused08();
    // src: GUESS (confidence: low)
    virtual void Unused09();
    // src: GUESS (confidence: low)
    virtual void Unused0a();
    // src: GUESS (confidence: low)
    virtual void Unused0b();
    // src: GUESS (confidence: low)
    virtual void Unused0c();
    // src: GUESS (confidence: low)
    virtual void Unused0d();
    // src: GUESS (confidence: low)
    virtual void Unused0e();
    // src: GUESS (confidence: low)
    virtual void Unused0f();
    // src: GUESS (confidence: low)
    virtual void Unused10();
    // src: GUESS (confidence: low)
    virtual void Unused11();
    // src: GUESS (confidence: low)
    virtual void Unused12();
    // src: GUESS (confidence: low)
    virtual void Unused13();
    // src: GUESS (confidence: low)
    virtual void Unused14();
    // src: GUESS (confidence: low)
    virtual void Unused15();
    // src: GUESS (confidence: low)
    virtual void Unused16();
    // src: GUESS (confidence: low)
    virtual void Unused17();
    // src: GUESS (confidence: low)
    virtual void Unused18();
    // src: GUESS (confidence: low)
    virtual void Unused19();
    // src: GUESS (confidence: low)
    virtual void Unused1a();
    // src: GUESS (confidence: low)
    virtual void Unused1b();
    // src: GUESS (confidence: low)
    virtual void Unused1c();
    // src: GUESS (confidence: low)
    virtual void Unused1d();
    // src: GUESS (confidence: low)
    virtual void Unused1e();
    // src: GUESS (confidence: low)
    virtual void Unused1f();
    // src: GUESS (confidence: low)
    virtual void Unused20();
    // src: GUESS (confidence: low)
    virtual void Unused21();
    // src: GUESS (confidence: low)
    virtual void Unused22();
    // src: GUESS (confidence: low)
    virtual void Unused23();
    // src: GUESS (confidence: low)
    virtual void Unused24();
    // src: GUESS (confidence: low)
    virtual void Unused25();
    // src: GUESS (confidence: low)
    virtual void Unused26();
    // src: GUESS (confidence: low)
    virtual void Unused27();
    // src: GUESS (confidence: low)
    virtual void Unused28();
    // src: GUESS (confidence: low)
    virtual void Unused29();
    // src: GUESS (confidence: low)
    virtual void Unused2a();
    // src: GUESS (confidence: low)
    virtual void Unused2b();
    // src: GUESS (confidence: low)
    virtual void Unused2c();
    // src: GUESS (confidence: low)
    virtual void Unused2d();
    // src: GUESS (confidence: low)
    virtual void Unused2e();
    // src: GUESS (confidence: low)
    virtual void Unused2f();
    // src: GUESS (confidence: low)
    virtual void Unused30();
    // src: GUESS (confidence: low)
    virtual void Unused31();
    // src: GUESS (confidence: low)
    virtual void Unused32();
    // src: GUESS (confidence: low)
    virtual void Unused33();
    // src: GUESS (confidence: low)
    virtual void Unused34();
    // src: GUESS (confidence: low)
    virtual void Unused35();
    // src: GUESS (confidence: low)
    virtual void Unused36();
    // src: GUESS (confidence: low)
    virtual void Unused37();
    // src: GUESS (confidence: low)
    virtual void Unused38();
    // src: GUESS (confidence: low)
    virtual void Unused39();
    // src: GUESS (confidence: low)
    virtual void Unused3a();
    // src: GUESS (confidence: low)
    virtual void Unused3b();
    // src: GUESS (confidence: low)
    virtual void Unused3c();
    // src: GUESS (confidence: low)
    virtual void Unused3d();
    // src: GUESS (confidence: low)
    virtual void Unused3e();
    // src: GUESS (confidence: low)
    virtual void Unused3f();
    // src: GUESS (confidence: low)
    virtual void Unused40();
    // src: GUESS (confidence: low)
    virtual void Unused41();
    // src: GUESS (confidence: low)
    virtual void Unused42();
    // src: GUESS (confidence: low)
    virtual void Unused43();
    // src: GUESS (confidence: low)
    virtual void Unused44();
    // src: GUESS (confidence: low)
    virtual void Unused45();
    // src: GUESS (confidence: low)
    virtual void Unused46();
    // src: GUESS (confidence: low)
    virtual void Unused47();
    // src: GUESS (confidence: low)
    virtual void Unused48();
    // src: GUESS (confidence: low)
    virtual void Unused49();
    // src: GUESS (confidence: low)
    virtual void Unused4a();
    // src: GUESS (confidence: low)
    virtual void Unused4b();
    // src: GUESS (confidence: low)
    virtual void Unused4c();
    // src: GUESS (confidence: low)
    virtual void Unused4d();
    // src: GUESS (confidence: low)
    virtual void Unused4e();
    // src: GUESS (confidence: low)
    virtual void Unused4f();
    // src: GUESS (confidence: low)
    virtual void Unused50();
    // src: GUESS (confidence: low)
    virtual void Unused51();
    // src: GUESS (confidence: low)
    virtual void Unused52();
    // src: GUESS (confidence: low)
    virtual void Unused53();
    // src: GUESS (confidence: low)
    virtual void Unused54();
    // src: GUESS (confidence: low)
    virtual void Unused55();
    // src: GUESS (confidence: low)
    virtual void Unused56();
    // src: GUESS (confidence: low)
    virtual void Unused57();
    // src: GUESS (confidence: low)
    virtual void Unused58();
    // src: GUESS (confidence: low)
    virtual void Unused59();
    // src: GUESS (confidence: low)
    virtual void Unused5a();
    // src: GUESS (confidence: low)
    virtual void Unused5b();
    // src: GUESS (confidence: low)
    virtual void Unused5c();
    // src: GUESS (confidence: low)
    virtual void Unused5d();
    // src: GUESS (confidence: low)
    virtual void Unused5e();
    // src: GUESS (confidence: low)
    virtual void Unused5f();
    // src: GUESS (confidence: low)
    virtual void Unused60();
    // src: GUESS (confidence: low)
    virtual void Unused61();
    // src: GUESS (confidence: low)
    virtual void Unused62();
    // src: GUESS (confidence: low)
    virtual void Unused63();
    // src: GUESS (confidence: low)
    virtual void Unused64();
    // src: GUESS (confidence: low)
    virtual void Unused65();
    // src: GUESS (confidence: low)
    virtual void Unused66();
    // src: GUESS (confidence: low)
    virtual void Unused67();
    // src: GUESS (confidence: low)
    virtual void Unused68();
    // src: GUESS (confidence: low)
    virtual void Unused69();
    // src: GUESS (confidence: low)
    virtual void Unused6a();
    // src: GUESS (confidence: low)
    virtual void Unused6b();
    // src: GUESS (confidence: low)
    virtual void Unused6c();
    // src: GUESS (confidence: low)
    virtual void Unused6d();
    // src: GUESS (confidence: low)
    virtual void Unused6e();
    // src: GUESS (confidence: low)
    virtual void Unused6f();
    // src: GUESS (confidence: low)
    virtual void Unused70();
    // src: GUESS (confidence: low)
    virtual void Unused71();
    // src: GUESS (confidence: low)
    virtual void Unused72();
    // src: GUESS (confidence: low)
    virtual void Unused73();
    // src: GUESS (confidence: low)
    virtual void Unused74();
    // src: GUESS (confidence: low)
    virtual void Unused75();
    // src: GUESS (confidence: low)
    virtual void Unused76();
    // src: GUESS (confidence: low)
    virtual void Unused77();
    // src: GUESS (confidence: low)
    virtual void Unused78();
    // src: GUESS (confidence: low)
    virtual void Unused79();
    // src: GUESS (confidence: low)
    virtual void Unused7a();
    // src: GUESS (confidence: low)
    virtual void Unused7b();
    // src: GUESS (confidence: low)
    virtual void Unused7c();
    // src: GUESS (confidence: low)
    virtual void Unused7d();
    // src: GUESS (confidence: low)
    virtual void Unused7e();
    // src: GUESS (confidence: low)
    virtual void Unused7f();
    // src: GUESS (confidence: low)
    virtual void Unused80();
    // src: GUESS (confidence: low)
    virtual void Unused81();
    // src: GUESS (confidence: low)
    virtual void Unused82();
    // src: GUESS (confidence: low)
    virtual void Unused83();
    // src: GUESS (confidence: low)
    virtual void Unused84();
    // src: GUESS (confidence: low)
    virtual void Unused85();
    // src: GUESS (confidence: low)
    virtual void Unused86();
    // src: GUESS (confidence: low)
    virtual void Unused87();
    // src: GUESS (confidence: low)
    virtual void Unused88();
    // src: GUESS (confidence: low)
    virtual void Unused89();
    // src: GUESS (confidence: low)
    virtual void Unused8a();
    // src: GUESS (confidence: low)
    virtual void ShowPlayerChange(int iPlayer);
};
// src: GUESS (confidence: low)
class Engine_00667150
{
public:
    // src: GUESS (confidence: low) [0x00492c90]
    int GetValue(int iIndex) const;
    // src: GUESS (confidence: low) [0x004926f0]
    void SetValue(int iValue);

    char m_ac0000[0x1460];
    Screens_00667150* m_pScreens;  // +0x1460
};
// src: GUESS (confidence: low) [0x00b49338]
extern Engine_00667150* g_pEngine_00667150;

// src: GUESS (confidence: low)
__forceinline int Clamp_00667150(int iValue, int iLow, int iHigh)
{
    return iValue < iLow ? iLow : (iValue > iHigh ? iHigh : iValue);
}
// src: GUESS (confidence: low)
class Diplomacy_00667150
{
public:
    // src: GUESS (confidence: low) [0x00667150]
    void SetState(int iState, int iPlayer);

    char m_ac000[0x21c];
    bool m_bOpen;  // +0x21c
};

void Diplomacy_00667150::SetState(int iState, int iPlayer)
{
    g_pEngine_00667150->SetValue(g_pEngine_00667150->GetValue(Clamp_00667150(iState, 0, 6)));
    if (iState == 3)
    {
        m_bOpen = true;
        return;
    }
    if (iState == 1)
    {
        bool bWasOpen = m_bOpen;
        m_bOpen = false;
        if (bWasOpen && iPlayer != -1)
        {
            PlayerOwner_00667150 pPlayer(CreatePlayer_00667150(iPlayer));
            if (!pPlayer->IsAlive() || !pPlayer->IsTurnActive())
            {
                GameOwner_00667150 pGame(CreateGame_00667150());
                PlayerOwner_00667150 pActive(CreatePlayer_00667150(pGame->GetActivePlayer()));
                NetOwner_00667150 pNet(GetNet_00667150(pPlayer.m_p));
                if (!(pActive.m_p ? pNet->IsBlocked() : pGame->IsLocked(0)) && !pActive->IsTurnActive())
                {
                    for (int i = iPlayer + 1; i < 0x40; ++i)
                    {
                        PlayerOwner_00667150 pNext(CreatePlayer_00667150(i));
                        NetOwner_00667150 pNextNet(GetNet_00667150(pNext.m_p));
                        if (pNext->IsAlive() && (!pNextNet.m_p || !pNextNet->IsBlocked()))
                        {
                            if (pGame->IsHotSeat() && pNext->IsHuman())
                            {
                                if (!pGame->IsPaused())
                                    g_pEngine_00667150->m_pScreens->ShowPlayerChange(i);
                            }
                            else
                            {
                                pNext->SetTurnActive(true, true);
                            }
                            break;
                        }
                    }
                    pGame->Bump(-1, "Because the diplo screen is blocking I am removing the bump");
                }
            }
        }
    }
}
