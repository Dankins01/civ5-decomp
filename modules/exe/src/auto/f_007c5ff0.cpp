// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Constructor: a message about the state of a player's slot. If the player it is about has something open that would
// get in the way, the host is told first.

#define WIN32_LEAN_AND_MEAN
#include <windows.h>

// src: GUESS (confidence: low)
class Unk_00b859ac
{
public:
    // src: GUESS (confidence: low) [0x00422ed0]
    Unk_00b859ac(int iType);
    // src: GUESS (confidence: low)
    virtual void Unused0();

    // src: GUESS (confidence: low)
    bool m_b04;
    // src: GUESS (confidence: low)
    bool m_b05;
    // src: GUESS (confidence: low)
    int m_i08;
    // src: GUESS (confidence: low)
    int m_i0c;
    // src: GUESS (confidence: low)
    int m_iType;
    // src: GUESS (confidence: low)
    int m_i14;
    // src: GUESS (confidence: low)
    int m_i18;
    // src: GUESS (confidence: low)
    int m_i1c;
    // src: GUESS (confidence: low)
    int m_i20;
    // src: GUESS (confidence: low)
    int m_i24;
    // src: GUESS (confidence: low)
    int m_i28;
    // src: GUESS (confidence: low)
    bool m_b2c;
};
// src: GUESS (confidence: low)
class Unit_007c5ff0
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall V00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall V02();
    // src: GUESS (confidence: low)
    virtual void __stdcall V03();
    // src: GUESS (confidence: low)
    virtual void __stdcall V04();
    // src: GUESS (confidence: low)
    virtual void __stdcall V05();
    // src: GUESS (confidence: low)
    virtual void __stdcall V06();
    // src: GUESS (confidence: low)
    virtual void __stdcall V07();
    // src: GUESS (confidence: low)
    virtual void __stdcall V08();
    // src: GUESS (confidence: low)
    virtual void __stdcall V09();
    // src: GUESS (confidence: low)
    virtual void __stdcall V10();
    // src: GUESS (confidence: low)
    virtual void __stdcall V11();
    // src: GUESS (confidence: low)
    virtual void __stdcall V12();
    // src: GUESS (confidence: low)
    virtual void __stdcall V13();
    // src: GUESS (confidence: low)
    virtual void __stdcall V14();
    // src: GUESS (confidence: low)
    virtual void __stdcall V15();
    // src: GUESS (confidence: low)
    virtual void __stdcall V16();
    // src: GUESS (confidence: low)
    virtual void __stdcall V17();
    // src: GUESS (confidence: low)
    virtual void __stdcall V18();
    // src: GUESS (confidence: low)
    virtual void __stdcall V19();
    // src: GUESS (confidence: low)
    virtual void __stdcall V20();
    // src: GUESS (confidence: low)
    virtual void __stdcall V21();
    // src: GUESS (confidence: low)
    virtual void __stdcall V22();
    // src: GUESS (confidence: low)
    virtual void __stdcall V23();
    // src: GUESS (confidence: low)
    virtual void __stdcall V24();
    // src: GUESS (confidence: low)
    virtual void __stdcall V25();
    // src: GUESS (confidence: low)
    virtual void __stdcall V26();
    // src: GUESS (confidence: low)
    virtual void __stdcall V27();
    // src: GUESS (confidence: low)
    virtual void __stdcall V28();
    // src: GUESS (confidence: low)
    virtual void __stdcall V29();
    // src: GUESS (confidence: low)
    virtual void __stdcall V30();
    // src: GUESS (confidence: low)
    virtual void __stdcall V31();
    // src: GUESS (confidence: low)
    virtual void __stdcall V32();
    // src: GUESS (confidence: low)
    virtual void __stdcall V33();
    // src: GUESS (confidence: low)
    virtual void __stdcall V34();
    // src: GUESS (confidence: low)
    virtual void __stdcall V35();
    // src: GUESS (confidence: low)
    virtual void __stdcall V36();
    // src: GUESS (confidence: low)
    virtual void __stdcall V37();
    // src: GUESS (confidence: low)
    virtual void __stdcall V38();
    // src: GUESS (confidence: low)
    virtual void __stdcall V39();
    // src: GUESS (confidence: low)
    virtual void __stdcall V40();
    // src: GUESS (confidence: low)
    virtual void __stdcall V41();
    // src: GUESS (confidence: low)
    virtual void __stdcall V42();
    // src: GUESS (confidence: low)
    virtual void __stdcall V43();
    // src: GUESS (confidence: low)
    virtual void __stdcall V44();
    // src: GUESS (confidence: low)
    virtual void __stdcall V45();
    // src: GUESS (confidence: low)
    virtual void __stdcall V46();
    // src: GUESS (confidence: low)
    virtual void __stdcall V47();
    // src: GUESS (confidence: low)
    virtual void __stdcall V48();
    // src: GUESS (confidence: low)
    virtual void __stdcall V49();
    // src: GUESS (confidence: low)
    virtual void __stdcall V50();
    // src: GUESS (confidence: low)
    virtual void __stdcall V51();
    // src: GUESS (confidence: low)
    virtual void __stdcall V52();
    // src: GUESS (confidence: low)
    virtual void __stdcall V53();
    // src: GUESS (confidence: low)
    virtual void __stdcall V54();
    // src: GUESS (confidence: low)
    virtual void __stdcall V55();
    // src: GUESS (confidence: low)
    virtual void __stdcall V56();
    // src: GUESS (confidence: low)
    virtual void __stdcall V57();
    // src: GUESS (confidence: low)
    virtual void __stdcall V58();
    // src: GUESS (confidence: low)
    virtual void __stdcall V59();
    // src: GUESS (confidence: low)
    virtual void __stdcall V60();
    // src: GUESS (confidence: low)
    virtual void __stdcall V61();
    // src: GUESS (confidence: low)
    virtual void __stdcall V62();
    // src: GUESS (confidence: low)
    virtual void __stdcall V63();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsClosed();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsBusy();
};
// src: GUESS (confidence: low)
class Player_007c5ff0
{
public:
    // src: GUESS (confidence: low)
    virtual Unit_007c5ff0* __stdcall Query(GUID kInterface);
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
};
// src: GUESS (confidence: low)
class Game_007c5ff0
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall V00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall V02();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetActivePlayer();
    // src: GUESS (confidence: low)
    virtual void __stdcall V04();
    // src: GUESS (confidence: low)
    virtual void __stdcall V05();
    // src: GUESS (confidence: low)
    virtual void __stdcall V06();
    // src: GUESS (confidence: low)
    virtual void __stdcall V07();
    // src: GUESS (confidence: low)
    virtual void __stdcall V08();
    // src: GUESS (confidence: low)
    virtual void __stdcall V09();
    // src: GUESS (confidence: low)
    virtual void __stdcall V10();
    // src: GUESS (confidence: low)
    virtual void __stdcall V11();
    // src: GUESS (confidence: low)
    virtual void __stdcall V12();
    // src: GUESS (confidence: low)
    virtual void __stdcall V13();
    // src: GUESS (confidence: low)
    virtual void __stdcall V14();
    // src: GUESS (confidence: low)
    virtual void __stdcall V15();
    // src: GUESS (confidence: low)
    virtual void __stdcall V16();
    // src: GUESS (confidence: low)
    virtual void __stdcall V17();
    // src: GUESS (confidence: low)
    virtual void __stdcall V18();
    // src: GUESS (confidence: low)
    virtual void __stdcall V19();
    // src: GUESS (confidence: low)
    virtual void __stdcall V20();
    // src: GUESS (confidence: low)
    virtual void __stdcall V21();
    // src: GUESS (confidence: low)
    virtual void __stdcall V22();
    // src: GUESS (confidence: low)
    virtual void __stdcall V23();
    // src: GUESS (confidence: low)
    virtual void __stdcall V24();
    // src: GUESS (confidence: low)
    virtual void __stdcall V25();
    // src: GUESS (confidence: low)
    virtual void __stdcall V26();
    // src: GUESS (confidence: low)
    virtual void __stdcall V27();
    // src: GUESS (confidence: low)
    virtual void __stdcall V28();
    // src: GUESS (confidence: low)
    virtual void __stdcall V29();
    // src: GUESS (confidence: low)
    virtual void __stdcall V30();
    // src: GUESS (confidence: low)
    virtual void __stdcall V31();
    // src: GUESS (confidence: low)
    virtual void __stdcall V32();
    // src: GUESS (confidence: low)
    virtual void __stdcall V33();
    // src: GUESS (confidence: low)
    virtual void __stdcall V34();
    // src: GUESS (confidence: low)
    virtual void __stdcall V35();
    // src: GUESS (confidence: low)
    virtual void __stdcall V36();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsOption();
};
// src: GUESS (confidence: low)
template <class T> struct Holder_006d8e10
{
    // src: GUESS (confidence: low)
    __forceinline explicit Holder_006d8e10(T* p) : m_p(p) {}
    // src: GUESS (confidence: low)
    __forceinline ~Holder_006d8e10()
    {
        if (m_p)
            m_p->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline T* Detach()
    {
        T* p = m_p;
        m_p = 0;
        return p;
    }
    // src: GUESS (confidence: low)
    __forceinline T* operator->() const { return m_p; }

    T* m_p;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7f30]
Holder_006d8e10<Game_007c5ff0> CreateHandle_0042c640();
// src: GUESS (confidence: low) [0x006c7fd0]
Holder_006d8e10<Player_007c5ff0> CreateHandle_0040c140(int iPlayer);
// src: EXE [0x009bfe28]
extern const GUID g_kInterface_009bfe28;
// src: GUESS (confidence: low)
class Window_007c5ff0
{
public:
    // src: GUESS (confidence: low)
    virtual void V00();
    // src: GUESS (confidence: low)
    virtual void V01();
    // src: GUESS (confidence: low)
    virtual void V02();
    // src: GUESS (confidence: low)
    virtual void V03();
    // src: GUESS (confidence: low)
    virtual void V04();
    // src: GUESS (confidence: low)
    virtual void V05();
    // src: GUESS (confidence: low)
    virtual void V06();
    // src: GUESS (confidence: low)
    virtual void V07();
    // src: GUESS (confidence: low)
    virtual void V08();
    // src: GUESS (confidence: low)
    virtual void V09();
    // src: GUESS (confidence: low)
    virtual void V10();
    // src: GUESS (confidence: low)
    virtual void V11();
    // src: GUESS (confidence: low)
    virtual void V12();
    // src: GUESS (confidence: low)
    virtual void V13();
    // src: GUESS (confidence: low)
    virtual void V14();
    // src: GUESS (confidence: low)
    virtual void V15();
    // src: GUESS (confidence: low)
    virtual void V16();
    // src: GUESS (confidence: low)
    virtual void V17();
    // src: GUESS (confidence: low)
    virtual void V18();
    // src: GUESS (confidence: low)
    virtual void V19();
    // src: GUESS (confidence: low)
    virtual void V20();
    // src: GUESS (confidence: low)
    virtual void V21();
    // src: GUESS (confidence: low)
    virtual void V22();
    // src: GUESS (confidence: low)
    virtual void V23();
    // src: GUESS (confidence: low)
    virtual void V24();
    // src: GUESS (confidence: low)
    virtual void V25();
    // src: GUESS (confidence: low)
    virtual void V26();
    // src: GUESS (confidence: low)
    virtual void V27();
    // src: GUESS (confidence: low)
    virtual void V28();
    // src: GUESS (confidence: low)
    virtual void V29();
    // src: GUESS (confidence: low)
    virtual void V30();
    // src: GUESS (confidence: low)
    virtual void V31();
    // src: GUESS (confidence: low)
    virtual void V32();
    // src: GUESS (confidence: low)
    virtual void V33();
    // src: GUESS (confidence: low)
    virtual void V34();
    // src: GUESS (confidence: low)
    virtual void V35();
    // src: GUESS (confidence: low)
    virtual void V36();
    // src: GUESS (confidence: low)
    virtual void V37();
    // src: GUESS (confidence: low)
    virtual void V38();
    // src: GUESS (confidence: low)
    virtual void V39();
    // src: GUESS (confidence: low)
    virtual void V40();
    // src: GUESS (confidence: low)
    virtual void V41();
    // src: GUESS (confidence: low)
    virtual void V42();
    // src: GUESS (confidence: low)
    virtual void V43();
    // src: GUESS (confidence: low)
    virtual void V44();
    // src: GUESS (confidence: low)
    virtual void V45();
    // src: GUESS (confidence: low)
    virtual void V46();
    // src: GUESS (confidence: low)
    virtual void V47();
    // src: GUESS (confidence: low)
    virtual void V48();
    // src: GUESS (confidence: low)
    virtual void V49();
    // src: GUESS (confidence: low)
    virtual void V50();
    // src: GUESS (confidence: low)
    virtual void V51();
    // src: GUESS (confidence: low)
    virtual void V52();
    // src: GUESS (confidence: low)
    virtual void V53();
    // src: GUESS (confidence: low)
    virtual void V54();
    // src: GUESS (confidence: low)
    virtual void V55();
    // src: GUESS (confidence: low)
    virtual void V56();
    // src: GUESS (confidence: low)
    virtual void V57();
    // src: GUESS (confidence: low)
    virtual void V58();
    // src: GUESS (confidence: low)
    virtual void V59();
    // src: GUESS (confidence: low)
    virtual void V60();
    // src: GUESS (confidence: low)
    virtual void V61();
    // src: GUESS (confidence: low)
    virtual void V62();
    // src: GUESS (confidence: low)
    virtual void V63();
    // src: GUESS (confidence: low)
    virtual void V64();
    // src: GUESS (confidence: low)
    virtual void V65();
    // src: GUESS (confidence: low)
    virtual void V66();
    // src: GUESS (confidence: low)
    virtual void V67();
    // src: GUESS (confidence: low)
    virtual void V68();
    // src: GUESS (confidence: low)
    virtual void V69();
    // src: GUESS (confidence: low)
    virtual void V70();
    // src: GUESS (confidence: low)
    virtual void V71();
    // src: GUESS (confidence: low)
    virtual void V72();
    // src: GUESS (confidence: low)
    virtual void V73();
    // src: GUESS (confidence: low)
    virtual void V74();
    // src: GUESS (confidence: low)
    virtual void V75();
    // src: GUESS (confidence: low)
    virtual void V76();
    // src: GUESS (confidence: low)
    virtual void V77();
    // src: GUESS (confidence: low)
    virtual void V78();
    // src: GUESS (confidence: low)
    virtual void V79();
    // src: GUESS (confidence: low)
    virtual void V80();
    // src: GUESS (confidence: low)
    virtual void V81();
    // src: GUESS (confidence: low)
    virtual void V82();
    // src: GUESS (confidence: low)
    virtual void V83();
    // src: GUESS (confidence: low)
    virtual void V84();
    // src: GUESS (confidence: low)
    virtual void V85();
    // src: GUESS (confidence: low)
    virtual void V86();
    // src: GUESS (confidence: low)
    virtual void V87();
    // src: GUESS (confidence: low)
    virtual void V88();
    // src: GUESS (confidence: low)
    virtual void V89();
    // src: GUESS (confidence: low)
    virtual void V90();
    // src: GUESS (confidence: low)
    virtual void V91();
    // src: GUESS (confidence: low)
    virtual void V92();
    // src: GUESS (confidence: low)
    virtual void V93();
    // src: GUESS (confidence: low)
    virtual void V94();
    // src: GUESS (confidence: low)
    virtual void V95();
    // src: GUESS (confidence: low)
    virtual void V96();
    // src: GUESS (confidence: low)
    virtual void V97();
    // src: GUESS (confidence: low)
    virtual void V98();
    // src: GUESS (confidence: low)
    virtual void V99();
    // src: GUESS (confidence: low)
    virtual void V100();
    // src: GUESS (confidence: low)
    virtual void Refresh(bool bNow);
};
// src: GUESS (confidence: low)
struct Host_004976c0
{
    Window_007c5ff0* m_pkWindow;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Host_004976c0* g_pHost_004976c0;
// src: GUESS (confidence: low)
class FlaggedMessage_00422ed0 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    FlaggedMessage_00422ed0(int iType) : Unk_00b859ac(iType) { m_b04 = true; }
};
// src: GUESS (confidence: low)
class NetSlotMessage_007c5ff0 : public FlaggedMessage_00422ed0
{
public:
    // src: GUESS (confidence: low) [0x007c5ff0]
    NetSlotMessage_007c5ff0(int iPlayer);
    // src: GUESS (confidence: low)
    virtual void Unused0();

    int m_iPlayer;  // src: GUESS (confidence: low)
};
NetSlotMessage_007c5ff0::NetSlotMessage_007c5ff0(int iPlayer) : FlaggedMessage_00422ed0(0x22), m_iPlayer(iPlayer)
{
    Game_007c5ff0* pGame = CreateHandle_0042c640().Detach();
    int iActive = pGame->GetActivePlayer();
    Player_007c5ff0* pPlayer = CreateHandle_0040c140(iActive).Detach();
    Unit_007c5ff0* pUnit = pPlayer->Query(g_kInterface_009bfe28);
    bool bRefresh;
    if (pUnit)
        bRefresh = iPlayer == iActive && (pUnit->IsBusy() || !pUnit->IsClosed());
    else
        bRefresh = pGame->IsOption();
    if (bRefresh)
        g_pHost_004976c0->m_pkWindow->Refresh(true);
    if (pUnit)
        pUnit->Release();
    pPlayer->Release();
    pGame->Release();
}
