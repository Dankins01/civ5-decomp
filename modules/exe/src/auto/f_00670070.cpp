// c5d-cflags: -/EHsc -/GL -/GS +/GS-
// Starts the current game over: leaves the running one, keeps the settings, takes another of the standard maps where one
// was to be chosen at random, and opens the game again.
#include <stdlib.h>
#include <string>
#include <vector>

// src: LIB (Windows API)
extern "C" __declspec(dllimport) unsigned long __stdcall timeGetTime();
// src: EXE [0x00a13f97]
extern "C" char aDefault_009dea08[];
// src: GUESS (confidence: low)
class Choices_00670070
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
    virtual void __stdcall Set(unsigned int uiChoice, int iValue);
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
    virtual int __stdcall Get(unsigned int uiChoice);
    // src: GUESS (confidence: low)
    virtual unsigned int __stdcall GetCount();
};
// src: GUESS (confidence: low)
class Map_00670070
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
    virtual Choices_00670070* __stdcall GetChoices();
};
// src: GUESS (confidence: low)
class Game_00670070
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
    virtual void __stdcall V64();
    // src: GUESS (confidence: low)
    virtual void __stdcall V65();
    // src: GUESS (confidence: low)
    virtual void __stdcall V66();
    // src: GUESS (confidence: low)
    virtual void __stdcall V67();
    // src: GUESS (confidence: low)
    virtual void __stdcall V68();
    // src: GUESS (confidence: low)
    virtual void __stdcall V69();
    // src: GUESS (confidence: low)
    virtual void __stdcall V70();
    // src: GUESS (confidence: low)
    virtual void __stdcall V71();
    // src: GUESS (confidence: low)
    virtual void __stdcall V72();
    // src: GUESS (confidence: low)
    virtual void __stdcall V73();
    // src: GUESS (confidence: low)
    virtual void __stdcall V74();
    // src: GUESS (confidence: low)
    virtual void __stdcall V75();
    // src: GUESS (confidence: low)
    virtual void __stdcall V76();
    // src: GUESS (confidence: low)
    virtual void __stdcall V77();
    // src: GUESS (confidence: low)
    virtual void __stdcall V78();
    // src: GUESS (confidence: low)
    virtual void __stdcall V79();
    // src: GUESS (confidence: low)
    virtual void __stdcall V80();
    // src: GUESS (confidence: low)
    virtual void __stdcall V81();
    // src: GUESS (confidence: low)
    virtual void __stdcall V82();
    // src: GUESS (confidence: low)
    virtual void __stdcall V83();
    // src: GUESS (confidence: low)
    virtual void __stdcall V84();
    // src: GUESS (confidence: low)
    virtual void __stdcall V85();
    // src: GUESS (confidence: low)
    virtual void __stdcall V86();
    // src: GUESS (confidence: low)
    virtual void __stdcall V87();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsRandomMap();
    // src: GUESS (confidence: low)
    virtual void __stdcall V89();
    // src: GUESS (confidence: low)
    virtual void __stdcall V90();
    // src: GUESS (confidence: low)
    virtual void __stdcall V91();
    // src: GUESS (confidence: low)
    virtual void __stdcall V92();
    // src: GUESS (confidence: low)
    virtual void __stdcall V93();
    // src: GUESS (confidence: low)
    virtual void __stdcall V94();
    // src: GUESS (confidence: low)
    virtual void __stdcall V95();
    // src: GUESS (confidence: low)
    virtual void __stdcall V96();
    // src: GUESS (confidence: low)
    virtual void __stdcall V97();
    // src: GUESS (confidence: low)
    virtual void __stdcall V98();
    // src: GUESS (confidence: low)
    virtual void __stdcall V99();
    // src: GUESS (confidence: low)
    virtual void __stdcall V100();
    // src: GUESS (confidence: low)
    virtual void __stdcall V101();
    // src: GUESS (confidence: low)
    virtual void __stdcall V102();
    // src: GUESS (confidence: low)
    virtual void __stdcall V103();
    // src: GUESS (confidence: low)
    virtual void __stdcall V104();
    // src: GUESS (confidence: low)
    virtual void __stdcall V105();
    // src: GUESS (confidence: low)
    virtual void __stdcall V106();
    // src: GUESS (confidence: low)
    virtual void __stdcall V107();
    // src: GUESS (confidence: low)
    virtual void __stdcall V108();
    // src: GUESS (confidence: low)
    virtual void __stdcall V109();
    // src: GUESS (confidence: low)
    virtual void __stdcall V110();
    // src: GUESS (confidence: low)
    virtual void __stdcall V111();
    // src: GUESS (confidence: low)
    virtual void __stdcall V112();
    // src: GUESS (confidence: low)
    virtual void __stdcall V113();
    // src: GUESS (confidence: low)
    virtual void __stdcall V114();
    // src: GUESS (confidence: low)
    virtual void __stdcall V115();
    // src: GUESS (confidence: low)
    virtual void __stdcall V116();
    // src: GUESS (confidence: low)
    virtual void __stdcall V117();
    // src: GUESS (confidence: low)
    virtual void __stdcall V118();
    // src: GUESS (confidence: low)
    virtual void __stdcall V119();
    // src: GUESS (confidence: low)
    virtual void __stdcall V120();
    // src: GUESS (confidence: low)
    virtual void __stdcall V121();
    // src: GUESS (confidence: low)
    virtual void __stdcall V122();
    // src: GUESS (confidence: low)
    virtual void __stdcall V123();
    // src: GUESS (confidence: low)
    virtual void __stdcall V124();
    // src: GUESS (confidence: low)
    virtual void __stdcall V125();
    // src: GUESS (confidence: low)
    virtual void __stdcall V126();
    // src: GUESS (confidence: low)
    virtual void __stdcall V127();
    // src: GUESS (confidence: low)
    virtual void __stdcall V128();
    // src: GUESS (confidence: low)
    virtual void __stdcall V129();
    // src: GUESS (confidence: low)
    virtual void __stdcall V130();
    // src: GUESS (confidence: low)
    virtual void __stdcall V131();
    // src: GUESS (confidence: low)
    virtual void __stdcall V132();
    // src: GUESS (confidence: low)
    virtual void __stdcall V133();
    // src: GUESS (confidence: low)
    virtual void __stdcall V134();
    // src: GUESS (confidence: low)
    virtual void __stdcall V135();
    // src: GUESS (confidence: low)
    virtual void __stdcall V136();
    // src: GUESS (confidence: low)
    virtual void __stdcall V137();
    // src: GUESS (confidence: low)
    virtual void __stdcall V138();
    // src: GUESS (confidence: low)
    virtual void __stdcall V139();
    // src: GUESS (confidence: low)
    virtual void __stdcall V140();
    // src: GUESS (confidence: low)
    virtual void __stdcall V141();
    // src: GUESS (confidence: low)
    virtual void __stdcall V142();
    // src: GUESS (confidence: low)
    virtual void __stdcall V143();
    // src: GUESS (confidence: low)
    virtual void __stdcall V144();
    // src: GUESS (confidence: low)
    virtual void __stdcall V145();
    // src: GUESS (confidence: low)
    virtual void __stdcall V146();
    // src: GUESS (confidence: low)
    virtual void __stdcall V147();
    // src: GUESS (confidence: low)
    virtual void __stdcall V148();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetMapSeed(unsigned int uiSeed);
    // src: GUESS (confidence: low)
    virtual void __stdcall V150();
    // src: GUESS (confidence: low)
    virtual void __stdcall V151();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetMapScript(const std::string& strScript);
    // src: GUESS (confidence: low)
    virtual void __stdcall V153();
    // src: GUESS (confidence: low)
    virtual void __stdcall V154();
    // src: GUESS (confidence: low)
    virtual void __stdcall V155();
    // src: GUESS (confidence: low)
    virtual void __stdcall V156();
    // src: GUESS (confidence: low)
    virtual void __stdcall V157();
    // src: GUESS (confidence: low)
    virtual void __stdcall V158();
    // src: GUESS (confidence: low)
    virtual void __stdcall V159();
    // src: GUESS (confidence: low)
    virtual void __stdcall V160();
    // src: GUESS (confidence: low)
    virtual void __stdcall V161();
    // src: GUESS (confidence: low)
    virtual void __stdcall V162();
    // src: GUESS (confidence: low)
    virtual void __stdcall V163();
    // src: GUESS (confidence: low)
    virtual void __stdcall V164();
    // src: GUESS (confidence: low)
    virtual void __stdcall V165();
    // src: GUESS (confidence: low)
    virtual void __stdcall V166();
    // src: GUESS (confidence: low)
    virtual void __stdcall V167();
    // src: GUESS (confidence: low)
    virtual void __stdcall V168();
    // src: GUESS (confidence: low)
    virtual void __stdcall V169();
    // src: GUESS (confidence: low)
    virtual void __stdcall V170();
    // src: GUESS (confidence: low)
    virtual void __stdcall V171();
    // src: GUESS (confidence: low)
    virtual void __stdcall V172();
    // src: GUESS (confidence: low)
    virtual void __stdcall V173();
    // src: GUESS (confidence: low)
    virtual void __stdcall V174();
    // src: GUESS (confidence: low)
    virtual void __stdcall V175();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetSlotOpen(int iPlayer, int iOpen);
    // src: GUESS (confidence: low)
    virtual void __stdcall SetComputer(int iPlayer, int iUnknown);
    // src: GUESS (confidence: low)
    virtual void __stdcall SetGameSeed(unsigned int uiSeed);
    // src: GUESS (confidence: low)
    virtual void __stdcall V179();
    // src: GUESS (confidence: low)
    virtual void __stdcall V180();
    // src: GUESS (confidence: low)
    virtual void __stdcall V181();
    // src: GUESS (confidence: low)
    virtual void __stdcall V182();
    // src: GUESS (confidence: low)
    virtual void __stdcall V183();
    // src: GUESS (confidence: low)
    virtual void __stdcall V184();
    // src: GUESS (confidence: low)
    virtual void __stdcall V185();
    // src: GUESS (confidence: low)
    virtual void __stdcall V186();
    // src: GUESS (confidence: low)
    virtual void __stdcall V187();
    // src: GUESS (confidence: low)
    virtual void __stdcall V188();
    // src: GUESS (confidence: low)
    virtual void __stdcall V189();
    // src: GUESS (confidence: low)
    virtual void __stdcall V190();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetSlotStatus(int iPlayer);
};
// src: GUESS (confidence: low)
struct Value_00670070
{
    // src: GUESS (confidence: low)
    __forceinline Value_00670070(int i) : m_i(i) {}
    // src: GUESS (confidence: low)
    __forceinline Value_00670070(const Value_00670070& kOther) : m_i(kOther.m_i) {}

    int m_i;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: LIB
template <> inline void std::allocator<Value_00670070>::deallocate(pointer pMemory, size_type)
{
    FStringFree(pMemory);
}
template <class T>
// src: GUESS (confidence: low)
class Handle_00670070
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~Handle_00670070()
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
template <class T>
// src: GUESS (confidence: low)
class Ref_00670070
{
public:
    // src: GUESS (confidence: low)
    __forceinline Ref_00670070(T* p) : m_p(p) {}
    // src: GUESS (confidence: low)
    __forceinline ~Ref_00670070()
    {
        if (m_p)
            m_p->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline T* operator->() const { return m_p; }

    T* m_p;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7ea0]
Handle_00670070<Map_00670070> CreateMap_00670070();
// src: GUESS (confidence: low) [0x006c7ec0]
Handle_00670070<Game_00670070> CreateGame_00670070();
// src: GUESS (confidence: low) [0x006c8560]
void ResetGame_006c8560();
// src: GUESS (confidence: low) [0x0085b020]
void Finish_00670070();
// src: GUESS (confidence: low) [0x00799bc0]
void ResetHost_00799bc0();
// src: GUESS (confidence: low)
class Target_004c9240
{
public:
    // src: GUESS (confidence: low) [0x004c9240]
    void Refresh(int iUnknown);
};
// src: GUESS (confidence: low)
struct Interface_00670070
{
    char m_ac000[0xb35];  // src: GUESS (confidence: low)
    bool m_bEnded;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    // src: GUESS (confidence: low) [0x00492c90]
    Target_004c9240* GetValue(int i);

    char m_ac000[0xd0];  // src: GUESS (confidence: low)
    Interface_00670070* m_pInterface;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;
// src: GUESS (confidence: low)
class UIManager
{
public:
    // src: GUESS (confidence: low) [0x00683bc0]
    void PopAllInterrupts();
};
// src: GUESS (confidence: low) [0x02c5941c]
extern UIManager* g_pUI_00670070;
// src: GUESS (confidence: low)
class Message_00670070
{
public:
    // src: GUESS (confidence: low) [0x00427ac0]
    Message_00670070(int iPlayer);

    int m_ai00[13];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Event_007c5d30
{
public:
    // src: GUESS (confidence: low) [0x007c5d30]
    Event_007c5d30();
    // src: GUESS (confidence: low) [0x007c5d80]
    virtual ~Event_007c5d30();

    int m_ai04[12];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Host_004976c0
{
    // src: GUESS (confidence: low) [0x007d3790]
    int GetVal();
    // src: GUESS (confidence: low) [0x007d3080]
    void VirtualCall(const void* pkMessage);
    // src: GUESS (confidence: low) [0x007d7990]
    void Leave(int iUnknown);
    // src: GUESS (confidence: low) [0x007d3e70]
    void Close();
    // src: GUESS (confidence: low) [0x007d79a0]
    int Prepare(int iUnknown);
    // src: GUESS (confidence: low) [0x007d4940]
    void Start();

    void* m_pNet;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Host_004976c0* g_pHost_004976c0;
__forceinline const char* TextOrEmpty(const char* szText)
{
    return szText ? szText : aDefault_009dea08;
}
// src: GUESS (confidence: low) [0x00670070]
void __stdcall RestartGame_00670070(int iUnused)
{
    std::vector<Value_00670070> kValues;
    {
        Ref_00670070<Choices_00670070> pChoices(CreateMap_00670070()->GetChoices());
        const unsigned int uiCount = pChoices->GetCount();
        kValues.reserve(uiCount);
        for (unsigned int ui = 0; ui < uiCount; ++ui)
            kValues.push_back(pChoices->Get(ui));
    }
    Target_004c9240* pkTarget = g_pEngineOwner_0076c1c0->GetValue(1);
    pkTarget->Refresh(0);
    ResetGame_006c8560();
    Finish_00670070();
    Host_004976c0* pHost = g_pHost_004976c0;
    if (pHost)
    {
        if (pHost->m_pNet && pHost->GetVal() != -1)
        {
            Message_00670070 kMessage(pHost->GetVal());
            pHost->VirtualCall(&kMessage);
        }
        pHost->Leave(0);
        pHost->Close();
    }
    ResetHost_00799bc0();
    Ref_00670070<Game_00670070> pGame(CreateGame_00670070().Detach());
    if (pGame.m_p)
    {
        for (int i = 0; i < 63; ++i)
        {
            if (pGame->GetSlotStatus(i) == 3)
            {
                pGame->SetComputer(i, 0);
                pGame->SetSlotOpen(i, 1);
            }
        }
        pGame->SetGameSeed(timeGetTime());
        pGame->SetMapSeed(timeGetTime());
    }
    g_pEngineOwner_0076c1c0->m_pInterface->m_bEnded = false;
    g_pUI_00670070->PopAllInterrupts();
    if (CreateGame_00670070()->IsRandomMap())
    {
        const char* aszMaps[] = {"Assets/Maps/Pangaea.lua", "Assets/Maps/Continents.lua",
            "Assets/Maps/Archipelago.lua"};
        std::string strMap(TextOrEmpty(aszMaps[rand() % 3]));
        CreateGame_00670070()->SetMapScript(strMap);
    }
    {
        Ref_00670070<Choices_00670070> pChoices(CreateMap_00670070()->GetChoices());
        const unsigned int uiCount = pChoices->GetCount();
        for (unsigned int ui = 0; ui < uiCount; ++ui)
            pChoices->Set(ui, kValues[ui].m_i);
    }
    if (g_pHost_004976c0->Prepare(0) == 1)
    {
        Event_007c5d30 kEvent;
        g_pHost_004976c0->VirtualCall(&kEvent);
        g_pHost_004976c0->Start();
    }
}
