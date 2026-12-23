// c5d-cflags: -/EHsc -/GL
// Makes a player take over the slot of the one who left: the slot is the one the host remembers for them, or
// else the one with their name. The other players are told, or, if there is no such slot, the player joins anew.
#include <string>

// src: GUESS (confidence: low)
class Game_006cbe30
{
public:
    virtual void __stdcall V00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall V02();
    virtual void __stdcall V03();
    virtual void __stdcall V04();
    virtual void __stdcall V05();
    virtual void __stdcall V06();
    virtual void __stdcall V07();
    virtual void __stdcall V08();
    virtual void __stdcall V09();
    virtual void __stdcall V0a();
    virtual void __stdcall V0b();
    virtual void __stdcall V0c();
    virtual void __stdcall V0d();
    virtual void __stdcall V0e();
    virtual void __stdcall V0f();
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
    virtual void __stdcall V1a();
    virtual void __stdcall V1b();
    // src: GUESS (confidence: low)
    virtual int __stdcall FindSlot(const char* szName);
    virtual void __stdcall V1d();
    virtual void __stdcall V1e();
    virtual void __stdcall V1f();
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
    virtual void __stdcall V2a();
    virtual void __stdcall V2b();
    virtual void __stdcall V2c();
    virtual void __stdcall V2d();
    virtual void __stdcall V2e();
    virtual void __stdcall V2f();
    virtual void __stdcall V30();
    virtual void __stdcall V31();
    virtual void __stdcall V32();
    virtual void __stdcall V33();
    virtual void __stdcall V34();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsRunning();
    virtual void __stdcall V36();
    virtual void __stdcall V37();
    virtual void __stdcall V38();
    virtual void __stdcall V39();
    virtual void __stdcall V3a();
    virtual void __stdcall V3b();
    virtual void __stdcall V3c();
    virtual void __stdcall V3d();
    virtual void __stdcall V3e();
    virtual void __stdcall V3f();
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
    virtual void __stdcall V4a();
    virtual void __stdcall V4b();
    virtual void __stdcall V4c();
    virtual void __stdcall V4d();
    virtual void __stdcall V4e();
    // src: GUESS (confidence: low)
    virtual std::string __stdcall GetSlotName(int iSlot);
};
// The counted reference CreateGame_006cbe30 hands back.
// src: GUESS (confidence: low)
struct GameHandle_006cbe30
{
    GameHandle_006cbe30(const GameHandle_006cbe30& kOther);
    __forceinline ~GameHandle_006cbe30()
    {
        if (m_p)
            m_p->Release();
    }
    __forceinline Game_006cbe30* operator->() const { return m_p; }
    Game_006cbe30* m_p;
};
// src: GUESS (confidence: low) [0x006c7ec0]
GameHandle_006cbe30 CreateGame_006cbe30();

// src: GUESS (confidence: low)
class Joiner_006cbe30
{
public:
    // src: GUESS (confidence: low) [0x004295d0]
    const char* GetName();
};
// src: GUESS (confidence: low)
class Message_006cbe30
{
public:
    // src: GUESS (confidence: low) [0x007bf0f0]
    Message_006cbe30(int iSlot, int iPlayer, bool b);
    // src: GUESS (confidence: low) [0x007bfbb0]
    void Destroy();
    int m_ai[15];
};
// src: GUESS (confidence: low)
class Host_006cbe30
{
public:
    // src: GUESS (confidence: low) [0x007d30f0]
    Joiner_006cbe30* GetJoiner(int iPlayer);
    // src: GUESS (confidence: low) [0x007d33a0]
    bool IsRejoining(int iPlayer);
    // src: GUESS (confidence: low) [0x007d3420]
    int GetOldSlot(int iPlayer);
    // src: GUESS (confidence: low) [0x007d3080]
    void Send(const Message_006cbe30* pMessage);
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Host_006cbe30* g_pHost_006cbe30;
// src: GUESS (confidence: low) [0x007bf130]
bool IsSwapping_006cbe30();
// src: GUESS (confidence: low) [0x007bf120]
void SetSwapping_006cbe30();

// src: GUESS (confidence: low)
class Lobby_006cbe30
{
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void V06();
    // src: GUESS (confidence: low)
    virtual bool IsHost();
    virtual void V08();
    virtual void V09();
    virtual void V0a();
    virtual void V0b();
    virtual void V0c();
    virtual void V0d();
    virtual void V0e();
    virtual void V0f();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V1a();
    virtual void V1b();
    virtual void V1c();
    virtual void V1d();
    virtual void V1e();
    virtual void V1f();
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
    virtual void V2a();
    virtual void V2b();
    virtual void V2c();
    virtual void V2d();
    virtual void V2e();
    virtual void V2f();
    virtual void V30();
    virtual void V31();
    virtual void V32();
    virtual void V33();
    virtual void V34();
    virtual void V35();
    virtual void V36();
    virtual void V37();
    virtual void V38();
    virtual void V39();
    virtual void V3a();
    virtual void V3b();
    virtual void V3c();
    virtual void V3d();
    virtual void V3e();
    virtual void V3f();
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
    virtual void V4a();
    virtual void V4b();
    virtual void V4c();
    virtual void V4d();
    virtual void V4e();
    virtual void V4f();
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
    virtual void V5a();
    virtual void V5b();
    virtual void V5c();
    virtual void V5d();
    virtual void V5e();
    virtual void V5f();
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
    virtual void V6a();
    virtual void V6b();
    virtual void V6c();
    virtual void V6d();
    virtual void V6e();
    virtual void V6f();
    virtual void V70();
    virtual void V71();
    virtual void V72();
    virtual void V73();
    virtual void V74();
    virtual void V75();
    virtual void V76();
    virtual void V77();
    virtual void V78();
    virtual void V79();
    virtual void V7a();
    virtual void V7b();
    virtual void V7c();
    virtual void V7d();
    virtual void V7e();
    virtual void V7f();
    virtual void V80();
    virtual void V81();
    virtual void V82();
    virtual void V83();
    virtual void V84();
    virtual void V85();
    virtual void V86();
    virtual void V87();
    virtual void V88();
    virtual void V89();
    virtual void V8a();
    virtual void V8b();
    virtual void V8c();
    virtual void V8d();
    virtual void V8e();
    virtual void V8f();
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
    virtual void V9a();
    virtual void V9b();
    virtual void V9c();
    virtual void V9d();
    virtual void V9e();
    virtual void V9f();
    virtual void Va0();
    virtual void Va1();
    virtual void Va2();
    virtual void Va3();
    virtual void Va4();
    virtual void Va5();
    virtual void Va6();
    virtual void Va7();
    virtual void Va8();
    virtual void Va9();
    virtual void Vaa();
    virtual void Vab();
    virtual void Vac();
    virtual void Vad();
    virtual void Vae();
    virtual void Vaf();
    virtual void Vb0();
    virtual void Vb1();
    virtual void Vb2();
    virtual void Vb3();
    virtual void Vb4();
    virtual void Vb5();
    virtual void Vb6();
    virtual void Vb7();
    virtual void Vb8();
    virtual void Vb9();
    virtual void Vba();
    virtual void Vbb();
    virtual void Vbc();
    virtual void Vbd();
    virtual void Vbe();
    virtual void Vbf();
    virtual void Vc0();
    virtual void Vc1();
    virtual void Vc2();
    virtual void Vc3();
    virtual void Vc4();
    virtual void Vc5();
    virtual void Vc6();
    virtual void Vc7();
    virtual void Vc8();
    virtual void Vc9();
    virtual void Vca();
    virtual void Vcb();
    virtual void Vcc();
    virtual void Vcd();
    virtual void Vce();
    virtual void Vcf();
    virtual void Vd0();
    virtual void Vd1();
    virtual void Vd2();
    virtual void Vd3();
    virtual void Vd4();
    virtual void Vd5();
    virtual void Vd6();
    virtual void Vd7();
    virtual void Vd8();
    virtual void Vd9();
    virtual void Vda();
    virtual void Vdb();
    virtual void Vdc();
    virtual void Vdd();
    virtual void Vde();
    virtual void Vdf();
    virtual void Ve0();
    virtual void Ve1();
    virtual void Ve2();
    virtual void Ve3();
    virtual void Ve4();
    virtual void Ve5();
    virtual void Ve6();
    virtual void Ve7();
    virtual void Ve8();
    virtual void Ve9();
    virtual void Vea();
    virtual void Veb();
    virtual void Vec();
    virtual void Ved();
    virtual void Vee();
    virtual void Vef();
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();
    virtual void Vf6();
    virtual void Vf7();
    virtual void Vf8();
    virtual void Vf9();
    virtual void Vfa();
    virtual void Vfb();
    virtual void Vfc();
    virtual void Vfd();
    virtual void Vfe();
    virtual void Vff();
    virtual void V100();
    // src: GUESS (confidence: low)
    virtual void Join(int iPlayer);
    // src: GUESS (confidence: low)
    bool TakeOver(int iPlayer);
};

// src: GUESS (confidence: low) [0x006cbe30]
bool Lobby_006cbe30::TakeOver(int iPlayer)
{
    if (CreateGame_006cbe30()->IsRunning())
    {
        Joiner_006cbe30* pJoiner = g_pHost_006cbe30->GetJoiner(iPlayer);
        if (pJoiner != 0 && g_pHost_006cbe30->IsRejoining(iPlayer))
        {
            int iSlot = g_pHost_006cbe30->GetOldSlot(iPlayer);
            if (iSlot == -1)
            {
                const char* szName = pJoiner->GetName();
                if (szName[0] != 0 && szName != CreateGame_006cbe30()->GetSlotName(iPlayer))
                    iSlot = CreateGame_006cbe30()->FindSlot(pJoiner->GetName());
            }
            if (iSlot != -1 && iSlot != iPlayer)
            {
                if (IsHost() && !IsSwapping_006cbe30())
                {
                    SetSwapping_006cbe30();
                    Message_006cbe30 kMessage(iSlot, iPlayer, false);
                    g_pHost_006cbe30->Send(&kMessage);
                    kMessage.Destroy();
                }
                return true;
            }
            Join(iPlayer);
        }
    }
    return false;
}
