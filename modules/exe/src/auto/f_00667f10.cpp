// c5d-cflags: -/EHsc -/GL
// Asks a player's city founding rules about a place, and tells the user interface with a number and a colour whether it will do.

// src: EXE [0x0096df0f]
extern const char g_szEmpty_0096df0f[];
// src: EXE [0x0096df17]
extern const char g_szEmpty_0096df17[];
// src: EXE [0x0096df23]
extern const char g_szEmpty_0096df23[];
// src: EXE [0x0096df29]
extern const char g_szEmpty_0096df29[];
// src: GUESS (confidence: low)
class Unit_00667f10;
// src: GUESS (confidence: low)
class Head_00667f10;
// src: GUESS (confidence: low)
class Texts_00667f10
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused02();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetNumber(int iText, int iDefault, const char* szDefault);
};
// src: GUESS (confidence: low)
class Rules_00667f10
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
    virtual bool __stdcall Check(Head_00667f10* pHead, int iPlayer, int iX, int iY, bool* pbGood, bool* pbFar);
};
// src: GUESS (confidence: low)
class Head_00667f10
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
};
// src: GUESS (confidence: low)
class Plot_00667f10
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
    virtual Head_00667f10* __stdcall GetHead();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetUnit(Unit_00667f10* pUnit);
};
// src: GUESS (confidence: low)
class Unit_00667f10
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetOwner(int iPlayer);
};
// src: GUESS (confidence: low)
class Player_00667f10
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
    virtual Texts_00667f10* __stdcall GetTexts();
    // src: GUESS (confidence: low)
    virtual Rules_00667f10* __stdcall GetRules();
};
// src: GUESS (confidence: low)
class Game_00667f10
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
    virtual Plot_00667f10* __stdcall CreatePlot();
};
// src: GUESS (confidence: low)
class Interface_00667f10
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
    virtual void Unused8b();
    // src: GUESS (confidence: low)
    virtual void Unused8c();
    // src: GUESS (confidence: low)
    virtual void Unused8d();
    // src: GUESS (confidence: low)
    virtual void Unused8e();
    // src: GUESS (confidence: low)
    virtual void Unused8f();
    // src: GUESS (confidence: low)
    virtual void Unused90();
    // src: GUESS (confidence: low)
    virtual void Unused91();
    // src: GUESS (confidence: low)
    virtual void Unused92();
    // src: GUESS (confidence: low)
    virtual void Unused93();
    // src: GUESS (confidence: low)
    virtual void Unused94();
    // src: GUESS (confidence: low)
    virtual void Unused95();
    // src: GUESS (confidence: low)
    virtual void Unused96();
    // src: GUESS (confidence: low)
    virtual void Unused97();
    // src: GUESS (confidence: low)
    virtual void Unused98();
    // src: GUESS (confidence: low)
    virtual void Unused99();
    // src: GUESS (confidence: low)
    virtual void Unused9a();
    // src: GUESS (confidence: low)
    virtual void Unused9b();
    // src: GUESS (confidence: low)
    virtual void Unused9c();
    // src: GUESS (confidence: low)
    virtual void Unused9d();
    // src: GUESS (confidence: low)
    virtual void Unused9e();
    // src: GUESS (confidence: low)
    virtual void Unused9f();
    // src: GUESS (confidence: low)
    virtual void Unuseda0();
    // src: GUESS (confidence: low)
    virtual void Unuseda1();
    // src: GUESS (confidence: low)
    virtual void Unuseda2();
    // src: GUESS (confidence: low)
    virtual void Unuseda3();
    // src: GUESS (confidence: low)
    virtual void Unuseda4();
    // src: GUESS (confidence: low)
    virtual void Unuseda5();
    // src: GUESS (confidence: low)
    virtual void Unuseda6();
    // src: GUESS (confidence: low)
    virtual void Unuseda7();
    // src: GUESS (confidence: low)
    virtual void Unuseda8();
    // src: GUESS (confidence: low)
    virtual void Unuseda9();
    // src: GUESS (confidence: low)
    virtual void Unusedaa();
    // src: GUESS (confidence: low)
    virtual void Unusedab();
    // src: GUESS (confidence: low)
    virtual void Unusedac();
    // src: GUESS (confidence: low)
    virtual void Unusedad();
    // src: GUESS (confidence: low)
    virtual void Unusedae();
    // src: GUESS (confidence: low)
    virtual void Unusedaf();
    // src: GUESS (confidence: low)
    virtual void Unusedb0();
    // src: GUESS (confidence: low)
    virtual void Unusedb1();
    // src: GUESS (confidence: low)
    virtual void Unusedb2();
    // src: GUESS (confidence: low)
    virtual void Unusedb3();
    // src: GUESS (confidence: low)
    virtual void Unusedb4();
    // src: GUESS (confidence: low)
    virtual void Unusedb5();
    // src: GUESS (confidence: low)
    virtual void Unusedb6();
    // src: GUESS (confidence: low)
    virtual void Unusedb7();
    // src: GUESS (confidence: low)
    virtual void SetHeadLook(int iOwner, int iKind, int iNumber, int iColour, int iTime);
};
// src: GUESS (confidence: low)
struct GameHandle_00667f10
{
    // src: GUESS (confidence: low)
    GameHandle_00667f10(const GameHandle_00667f10& kOther);
    // src: GUESS (confidence: low)
    __forceinline ~GameHandle_00667f10()
    {
        if (m_p != 0)
            m_p->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Game_00667f10* Detach()
    {
        Game_00667f10* p = m_p;
        m_p = 0;
        return p;
    }
    Game_00667f10* m_p;
};
// src: GUESS (confidence: low)
struct PlayerHandle_00667f10
{
    // src: GUESS (confidence: low)
    PlayerHandle_00667f10(const PlayerHandle_00667f10& kOther);
    // src: GUESS (confidence: low)
    __forceinline ~PlayerHandle_00667f10()
    {
        if (m_p != 0)
            m_p->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Player_00667f10* Detach()
    {
        Player_00667f10* p = m_p;
        m_p = 0;
        return p;
    }
    Player_00667f10* m_p;
};
// src: GUESS (confidence: low) [0x006c7f30]
GameHandle_00667f10 CreateGame_00667f10();
// src: GUESS (confidence: low) [0x006c7fd0]
PlayerHandle_00667f10 CreatePlayer_00667f10(int iPlayer);
// src: GUESS (confidence: low)
struct Engine_00667f10
{
    char m_ac0000[0x1460];
    Interface_00667f10* m_pInterface;  // +0x1460
};
// src: GUESS (confidence: low) [0x00b49338]
extern Engine_00667f10* g_pEngine_00667f10;
// src: GUESS (confidence: low)
class Action_00667f10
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
    virtual Unit_00667f10* GetUnit();
    // src: GUESS (confidence: low)
    virtual int Show(Head_00667f10* pHead);
    // src: GUESS (confidence: low) [0x00667f10]
    void Preview(int iX, int iY);
};

void Action_00667f10::Preview(int iX, int iY)
{
    Game_00667f10* pGame = CreateGame_00667f10().Detach();
    int iPlayer = pGame->GetActivePlayer();
    Unit_00667f10* pUnit = GetUnit();
    int iOwner = pUnit->GetOwner(iPlayer);
    Player_00667f10* pPlayer = CreatePlayer_00667f10(iOwner).Detach();
    Plot_00667f10* pPlot = CreateGame_00667f10().m_p->CreatePlot();
    pPlot->SetUnit(pUnit);
    Head_00667f10* pHead = pPlot->GetHead();
    Rules_00667f10* pRules = pPlayer->GetRules();
    bool bFar, bGood;
    bool bCan = pRules->Check(pHead, iPlayer, iX, iY, &bGood, &bFar);
    Texts_00667f10* pTexts = pPlayer->GetTexts();
    if (bCan)
    {
        int iNumber, iColour;
        if (bGood)
        {
            iNumber = pTexts->GetNumber(0x8c, -1, g_szEmpty_0096df0f);
            iColour = 30;
        }
        else
        {
            iNumber = pTexts->GetNumber(0x8d, -1, g_szEmpty_0096df17);
            iColour = 9;
        }
        Show(pHead);
        g_pEngine_00667f10->m_pInterface->SetHeadLook(iOwner, 4, iNumber, iColour, -1);
    }
    else
    {
        int iNumber;
        if (bFar)
            iNumber = pTexts->GetNumber(0x8f, -1, g_szEmpty_0096df23);
        else
            iNumber = pTexts->GetNumber(0x8e, -1, g_szEmpty_0096df29);
        g_pEngine_00667f10->m_pInterface->SetHeadLook(iOwner, 6, iNumber, 17, -1);
    }
    pTexts->Release();
    pRules->Release();
    if (pHead)
        pHead->Release();
    pPlot->Release();
    pPlayer->Release();
    pUnit->Release();
    pGame->Release();
}
