// c5d-cflags: -/EHsc -/GL -/arch:SSE2
// Handles the players that wait for something: each one that the game says is ready is taken care of, and then the list is
// emptied.
#include <vector>
#include "GameHandle_0042c640.h"

// src: GUESS (confidence: low)
class Interface_007d6ee0
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused01();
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
    virtual void __stdcall Unused40();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused41();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused42();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused43();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused44();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused45();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused46();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused47();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused48();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused49();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused4a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused4b();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused4c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused4d();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused4e();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused4f();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused50();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused51();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused52();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused53();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused54();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused55();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused56();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused57();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused58();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused59();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused5a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused5b();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused5c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused5d();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused5e();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused5f();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused60();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused61();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused62();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused63();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused64();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused65();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused66();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused67();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused68();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused69();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused6a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused6b();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused6c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused6d();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused6e();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused6f();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused70();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused71();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused72();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused73();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused74();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused75();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused76();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused77();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused78();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused79();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused7a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused7b();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused7c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused7d();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused7e();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused7f();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused80();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused81();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused82();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused83();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused84();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused85();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused86();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused87();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused88();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused89();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused8a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused8b();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused8c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused8d();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused8e();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused8f();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused90();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused91();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused92();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused93();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused94();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused95();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused96();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused97();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused98();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused99();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused9a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused9b();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused9c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused9d();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused9e();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused9f();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unuseda0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unuseda1();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unuseda2();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unuseda3();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unuseda4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unuseda5();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unuseda6();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unuseda7();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unuseda8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unuseda9();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedaa();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedab();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedac();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedad();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedae();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedaf();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedb0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedb1();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedb2();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedb3();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedb4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedb5();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedb6();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedb7();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedb8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedb9();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedba();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedbb();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedbc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedbd();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedbe();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedbf();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedc0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedc1();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedc2();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedc3();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedc4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedc5();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedc6();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedc7();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedc8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedc9();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedca();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedcb();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedcc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedcd();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedce();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedcf();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedd0();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsWaiting(int iPlayer);
};
// src: GUESS (confidence: low)
class PreGame_007d6ee0
{
public:
    // src: GUESS (confidence: low)
    virtual void* __stdcall Query(Guid_007d2c70 kId);
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
};
// src: GUESS (confidence: low)
struct Handle_007d6ee0
{
    // src: GUESS (confidence: low)
    __forceinline ~Handle_007d6ee0()
    {
        if (m_p != 0)
            m_p->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline PreGame_007d6ee0* Detach()
    {
        PreGame_007d6ee0* p = m_p;
        m_p = 0;
        return p;
    }
    PreGame_007d6ee0* m_p;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7ec0]
Handle_007d6ee0 CreateHandle_007d6ee0();
// src: GUESS (confidence: low) [0x009c1850]
extern const Guid_007d2c70 g_kGuid_009c1850;
// Holds an object for as long as it is in use.
// src: GUESS (confidence: low)
template <class T> struct Holder_007d6ee0
{
    // src: GUESS (confidence: low)
    __forceinline explicit Holder_007d6ee0(T* p) : m_p(p) {}
    // src: GUESS (confidence: low)
    __forceinline ~Holder_007d6ee0()
    {
        if (m_p)
            m_p->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline T* operator->() const { return m_p; }
    // src: GUESS (confidence: low)
    __forceinline operator bool() const { return m_p != 0; }
    T* m_p;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Lobby_007d4b10
{
public:
    // src: GUESS (confidence: low) [0x00432250]
    bool IsReady();
};
// src: GUESS (confidence: low)
class Session_007d4b10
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
    virtual bool IsLocal();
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
    virtual Lobby_007d4b10* GetLobby();
};
// src: GUESS (confidence: low)
class Host_007d4b10
{
public:
    // src: GUESS (confidence: low) [0x007d6ee0]
    void HandleWaiting();
    // src: GUESS (confidence: low) [0x007d41d0]
    void HandlePlayer_007d41d0(int iPlayer);
    // src: GUESS (confidence: low) [0x007d4c80]
    void Update_007d4c80();

    Session_007d4b10* m_pSession;  // src: GUESS (confidence: low)
    char m_ac0004[0x130];          // src: GUESS (confidence: low)
    std::vector<int> m_aiWaiting;  // +0x134, src: GUESS (confidence: low)
};

void Host_007d4b10::HandleWaiting()
{
    Holder_007d6ee0<GameObject_0042c640> pGame(CreateHandle_0042c640().Detach());
    Holder_007d6ee0<PreGame_007d6ee0> pPreGame(CreateHandle_007d6ee0().Detach());
    Interface_007d6ee0* pInterface = static_cast<Interface_007d6ee0*>(pPreGame->Query(g_kGuid_009c1850));
    if (m_aiWaiting.size() == 0 || m_pSession == 0 ||
        (!m_pSession->IsLocal() && (m_pSession->GetLobby() == 0 || !m_pSession->GetLobby()->IsReady())) || pInterface == 0)
        return;
    for (std::vector<int>::iterator it = m_aiWaiting.begin(); it != m_aiWaiting.end(); ++it)
    {
        int iPlayer = *it;
        if (pInterface->IsWaiting(iPlayer))
            HandlePlayer_007d41d0(*it);
    }
    Update_007d4c80();
    m_aiWaiting.clear();
}
