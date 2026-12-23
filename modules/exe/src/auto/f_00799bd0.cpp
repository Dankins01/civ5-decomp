// c5d-cflags: -/EHsc -/GL
// Sends the saved game that was picked to everyone in the lobby and gets a new game ready with it: new random seeds, and
// either the game's own screen or the staging room.
#include <intrin.h>

// What the game's libraries hand out: whoever takes it over empties it.
// src: GUESS (confidence: low)
template <class T>
class Lent_00799bd0
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~Lent_00799bd0()
    {
        if (m_pk)
            m_pk->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline T* Take()
    {
        T* pk = m_pk;
        m_pk = 0;
        return pk;
    }

    T* m_pk;
};
// src: GUESS (confidence: low)
template <class T>
class Handle_00799bd0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Handle_00799bd0(const Lent_00799bd0<T>& k) : m_pk(const_cast<Lent_00799bd0<T>&>(k).Take()) {}
    // src: GUESS (confidence: low)
    __forceinline ~Handle_00799bd0()
    {
        if (m_pk)
            m_pk->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline T* operator->() const { return m_pk; }

    T* m_pk;
};
// src: GUESS (confidence: low)
class PreGame_00799bd0
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall AddRef();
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
    virtual void __stdcall V1c();
    virtual void __stdcall V1d();
    virtual void __stdcall V1e();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsStarted();             // 0x7c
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
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsLoaded();              // 0xc4
    virtual void __stdcall V32();
    virtual void __stdcall V33();
    virtual void __stdcall V34();
    virtual void __stdcall V35();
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
    virtual void __stdcall V4f();
    virtual void __stdcall V50();
    virtual void __stdcall V51();
    virtual void __stdcall V52();
    virtual void __stdcall V53();
    virtual void __stdcall V54();
    virtual void __stdcall V55();
    virtual void __stdcall V56();
    virtual void __stdcall V57();
    virtual void __stdcall V58();
    virtual void __stdcall V59();
    virtual void __stdcall V5a();
    virtual void __stdcall V5b();
    virtual void __stdcall V5c();
    virtual void __stdcall V5d();
    virtual void __stdcall V5e();
    // src: GUESS (confidence: low)
    virtual void __stdcall ResetSlots();            // 0x17c
    // src: GUESS (confidence: low)
    virtual void __stdcall ResetOptions();
    virtual void __stdcall V61();
    virtual void __stdcall V62();
    virtual void __stdcall V63();
    virtual void __stdcall V64();
    virtual void __stdcall V65();
    virtual void __stdcall V66();
    virtual void __stdcall V67();
    virtual void __stdcall V68();
    virtual void __stdcall V69();
    virtual void __stdcall V6a();
    virtual void __stdcall V6b();
    virtual void __stdcall V6c();
    virtual void __stdcall V6d();
    virtual void __stdcall V6e();
    virtual void __stdcall V6f();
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
    virtual void __stdcall V7a();
    virtual void __stdcall V7b();
    virtual void __stdcall V7c();
    virtual void __stdcall V7d();
    virtual void __stdcall V7e();
    virtual void __stdcall V7f();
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
    virtual void __stdcall V8a();
    virtual void __stdcall V8b();
    virtual void __stdcall V8c();
    virtual void __stdcall V8d();
    virtual void __stdcall V8e();
    virtual void __stdcall V8f();
    virtual void __stdcall V90();
    virtual void __stdcall V91();
    virtual void __stdcall V92();
    virtual void __stdcall V93();
    virtual void __stdcall V94();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetMapSeed(unsigned int uiSeed);     // 0x254
    virtual void __stdcall V96();
    virtual void __stdcall V97();
    virtual void __stdcall V98();
    virtual void __stdcall V99();
    virtual void __stdcall V9a();
    virtual void __stdcall V9b();
    virtual void __stdcall V9c();
    virtual void __stdcall V9d();
    virtual void __stdcall V9e();
    virtual void __stdcall V9f();
    virtual void __stdcall Va0();
    virtual void __stdcall Va1();
    virtual void __stdcall Va2();
    virtual void __stdcall Va3();
    virtual void __stdcall Va4();
    virtual void __stdcall Va5();
    virtual void __stdcall Va6();
    virtual void __stdcall Va7();
    virtual void __stdcall Va8();
    virtual void __stdcall Va9();
    virtual void __stdcall Vaa();
    virtual void __stdcall Vab();
    virtual void __stdcall Vac();
    virtual void __stdcall Vad();
    virtual void __stdcall Vae();
    virtual void __stdcall Vaf();
    virtual void __stdcall Vb0();
    virtual void __stdcall Vb1();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetSyncSeed(unsigned int uiSeed);    // 0x2c8
};
// src: GUESS (confidence: low)
class Game_00799bd0
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall AddRef();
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
    virtual void __stdcall V1c();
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
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsRunning();             // 0xc4
};
// src: GUESS (confidence: low) [0x006c7ec0]
Lent_00799bd0<PreGame_00799bd0> GetPreGame_00799bd0();
// src: GUESS (confidence: low) [0x006c7f30]
Lent_00799bd0<Game_00799bd0> GetGame_00799bd0();

// src: GUESS (confidence: low)
struct Save_00799bd0;
// src: GUESS (confidence: low)
class SaveMessage_00799bd0
{
public:
    // src: GUESS (confidence: low) [0x007cf1d0]
    SaveMessage_00799bd0(const Save_00799bd0& kSave, bool bHidden);
    // src: GUESS (confidence: low) [0x007cb8f0]
    ~SaveMessage_00799bd0();
    // src: GUESS (confidence: low)
    __forceinline int GetSize() const { return m_pcEnd - m_pcFirst; }

    int m_ai00[13];
    char* m_pcFirst;    // +0x34
    char* m_pcEnd;
    int m_ai3c[2];
};
// src: GUESS (confidence: low)
class Host_00799bd0
{
public:
    // src: GUESS (confidence: low) [0x007d79a0]
    int Prepare(int i);
    // src: GUESS (confidence: low) [0x007d3130]
    bool IsLobbyReady();
    // src: GUESS (confidence: low) [0x007d3080]
    void Send(const SaveMessage_00799bd0* pkMessage);
    // src: GUESS (confidence: low) [0x007d96b0]
    void Frame(float fSeconds);
    // src: GUESS (confidence: low) [0x007d7990]
    void Leave(bool bAtOnce);
    // src: GUESS (confidence: low) [0x007d3e70]
    void Close();
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Host_00799bd0* g_pkHost_00799bd0;
// src: GUESS (confidence: low)
class State_00799bd0
{
public:
    // src: GUESS (confidence: low) [0x004d3940]
    void SetSave(const Save_00799bd0& kSave, bool bHidden);
};
// src: GUESS (confidence: low)
class Owner_00799bd0
{
public:
    // src: GUESS (confidence: low) [0x00492c90]
    State_00799bd0* GetState(int iState) const;
    // src: GUESS (confidence: low) [0x004926f0]
    void SetNext(State_00799bd0* pkState);

    int m_ai000[444];
    State_00799bd0* m_pkState;  // +0x6f0
};
// src: GUESS (confidence: low) [0x00b49338]
extern Owner_00799bd0* g_pkOwner_00799bd0;
// src: GUESS (confidence: low)
class Screen_00799bd0;
// src: GUESS (confidence: low)
class Screens_00799bd0
{
public:
    // src: GUESS (confidence: low) [0x0067e150]
    Screen_00799bd0* Find(const char* szName);
    // src: GUESS (confidence: low) [0x00683860]
    void Queue(Screen_00799bd0* pkScreen, unsigned int uiPlace);
};
// src: GUESS (confidence: low) [0x02c5941c]
extern Screens_00799bd0* g_pkScreens_00799bd0;

// src: EXE [0x009a738c]
extern const char g_szStagingRoomScreen_009a738c[];

// src: GUESS (confidence: low) [0x00799bd0]
void __stdcall SendSave_00799bd0(const Save_00799bd0& kSave, bool bHidden)
{
    {
        Handle_00799bd0<PreGame_00799bd0> kPreGame(GetPreGame_00799bd0());
        kPreGame->ResetSlots();
        kPreGame->ResetOptions();
    }
    Handle_00799bd0<Game_00799bd0> kGame(GetGame_00799bd0());
    if (g_pkHost_00799bd0->Prepare(0) == 1 || (g_pkHost_00799bd0->IsLobbyReady() && !kGame->IsRunning()))
    {
        SaveMessage_00799bd0 kMessage(kSave, bHidden);
        if (kMessage.GetSize() != 0)
        {
            g_pkHost_00799bd0->Send(&kMessage);
            g_pkHost_00799bd0->Frame(0.0f);
            Handle_00799bd0<PreGame_00799bd0> kPreGame(GetPreGame_00799bd0());
            if (kPreGame->IsLoaded() && !kPreGame->IsStarted())
            {
                kPreGame->SetMapSeed((unsigned int)__rdtsc() | 0x1000);
                kPreGame->SetSyncSeed(~(unsigned int)__rdtsc() | 0x1000);
                State_00799bd0* pkState = g_pkOwner_00799bd0->GetState(0);
                if (g_pkOwner_00799bd0->m_pkState != pkState)
                {
                    g_pkHost_00799bd0->Leave(true);
                    g_pkHost_00799bd0->Close();
                    pkState->SetSave(kSave, bHidden);
                    g_pkOwner_00799bd0->SetNext(pkState);
                }
                else
                {
                    Screen_00799bd0* pkScreen = g_pkScreens_00799bd0->Find(g_szStagingRoomScreen_009a738c);
                    if (pkScreen)
                        g_pkScreens_00799bd0->Queue(pkScreen, 0x18);
                }
            }
        }
    }
}
