// c5d-cflags: -/EHsc -/arch:SSE2 +/arch:SSE
// Adds every player slot that a computer player holds and the lobby has no player for to a list.
#include "GameHandle_0042c640.h"

// src: GUESS (confidence: low) [0x009c1850]
extern const Guid_007d2c70 g_kGuid_009c1850;

// How the pregame object hands out its other interfaces.
// src: GUESS (confidence: low)
class Interfaces_007d8650
{
public:
    // src: GUESS (confidence: low)
    virtual void* __stdcall Query(Guid_007d2c70 kId);
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
};
// src: GUESS (confidence: low)
class Lobby_00432250
{
public:
    // src: GUESS (confidence: low) [0x00432250]
    bool IsReady();
    // src: GUESS (confidence: low) [0x00431f90]
    int* GetSlot(int iSlot);
};
// src: GUESS (confidence: low)
class Session_007d8650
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
    // src: GUESS (confidence: low)
    virtual bool IsHost();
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
    // src: GUESS (confidence: low)
    virtual Lobby_00432250* GetLobby();
};
// src: GUESS (confidence: low)
class Owner_007d8650
{
public:
    // src: GUESS (confidence: low) [0x007d8650]
    void AddComputerPlayers();
    // src: GUESS (confidence: low) [0x007d85e0]
    void Add_007d85e0(int iSlot);
private:
    // src: GUESS (confidence: low)
    __forceinline int* GetSlot(int iSlot)
    {
        if (m_pSession && m_pSession->GetLobby())
            return m_pSession->GetLobby()->GetSlot(iSlot);
        return 0;
    }
    Session_007d8650* m_pSession;  // src: GUESS (confidence: low)
};

void Owner_007d8650::AddComputerPlayers()
{
    GameObject_0042c640* pGame = CreateHandle_0042c640().Detach();
    Object_004455d0* pPreGame = CreateHandle_004455d0().Detach();
    void* pInterface = reinterpret_cast<Interfaces_007d8650*>(pPreGame)->Query(g_kGuid_009c1850);
    if (m_pSession && (m_pSession->IsHost() || (m_pSession->GetLobby() && m_pSession->GetLobby()->IsReady())) && pInterface)
    {
        for (int i = 0; i < 64; ++i)
        {
            PlayerObject_0040c140* pPlayer = CreateHandle_0040c140(i).Detach();
            int* piSlot = GetSlot(i);
            if (pPlayer->IsAlive50() && pPlayer->GetFlag18() && pPlayer->GetFlag58() && !piSlot)
                Add_007d85e0(i);
            pPlayer->Release();
        }
        pPreGame->Release();
        if (pGame)
            pGame->Release();
        return;
    }
    pPreGame->Release();
    if (pGame)
        pGame->Release();
}
