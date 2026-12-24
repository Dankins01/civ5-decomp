// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Whether the active player's turn may end now. If it may, the host is told so once; if something
// still needs the player's attention, the network layer is told that instead.
#include "GameHandle_0042c640.h"

// Only what this needs of a player's turn state.
// src: GUESS (confidence: low)
class TurnUnit_007d1ef0
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall v02();
    // src: GUESS (confidence: low)
    virtual void __stdcall v03();
    // src: GUESS (confidence: low)
    virtual void __stdcall v04();
    // src: GUESS (confidence: low)
    virtual void __stdcall v05();
    // src: GUESS (confidence: low)
    virtual void __stdcall v06();
    // src: GUESS (confidence: low)
    virtual void __stdcall v07();
    // src: GUESS (confidence: low)
    virtual void __stdcall v08();
    // src: GUESS (confidence: low)
    virtual void __stdcall v09();
    // src: GUESS (confidence: low)
    virtual void __stdcall v0a();
    // src: GUESS (confidence: low)
    virtual void __stdcall v0b();
    // src: GUESS (confidence: low)
    virtual void __stdcall v0c();
    // src: GUESS (confidence: low)
    virtual void __stdcall v0d();
    // src: GUESS (confidence: low)
    virtual void __stdcall v0e();
    // src: GUESS (confidence: low)
    virtual void __stdcall v0f();
    // src: GUESS (confidence: low)
    virtual void __stdcall v10();
    // src: GUESS (confidence: low)
    virtual void __stdcall v11();
    // src: GUESS (confidence: low)
    virtual void __stdcall v12();
    // src: GUESS (confidence: low)
    virtual void __stdcall v13();
    // src: GUESS (confidence: low)
    virtual void __stdcall v14();
    // src: GUESS (confidence: low)
    virtual void __stdcall v15();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsActive();
    // src: GUESS (confidence: low)
    virtual void __stdcall v17();
    // src: GUESS (confidence: low)
    virtual void __stdcall v18();
    // src: GUESS (confidence: low)
    virtual void __stdcall v19();
    // src: GUESS (confidence: low)
    virtual void __stdcall v1a();
    // src: GUESS (confidence: low)
    virtual void __stdcall v1b();
    // src: GUESS (confidence: low)
    virtual void __stdcall v1c();
    // src: GUESS (confidence: low)
    virtual void __stdcall v1d();
    // src: GUESS (confidence: low)
    virtual void __stdcall v1e();
    // src: GUESS (confidence: low)
    virtual void __stdcall v1f();
    // src: GUESS (confidence: low)
    virtual void __stdcall v20();
    // src: GUESS (confidence: low)
    virtual void __stdcall v21();
    // src: GUESS (confidence: low)
    virtual void __stdcall v22();
    // src: GUESS (confidence: low)
    virtual void __stdcall v23();
    // src: GUESS (confidence: low)
    virtual void __stdcall v24();
    // src: GUESS (confidence: low)
    virtual void __stdcall v25();
    // src: GUESS (confidence: low)
    virtual void __stdcall v26();
    // src: GUESS (confidence: low)
    virtual void __stdcall v27();
    // src: GUESS (confidence: low)
    virtual void __stdcall v28();
    // src: GUESS (confidence: low)
    virtual void __stdcall v29();
    // src: GUESS (confidence: low)
    virtual void __stdcall v2a();
    // src: GUESS (confidence: low)
    virtual void __stdcall v2b();
    // src: GUESS (confidence: low)
    virtual void __stdcall v2c();
    // src: GUESS (confidence: low)
    virtual void __stdcall v2d();
    // src: GUESS (confidence: low)
    virtual void __stdcall v2e();
    // src: GUESS (confidence: low)
    virtual void __stdcall v2f();
    // src: GUESS (confidence: low)
    virtual void __stdcall v30();
    // src: GUESS (confidence: low)
    virtual void __stdcall v31();
    // src: GUESS (confidence: low)
    virtual void __stdcall v32();
    // src: GUESS (confidence: low)
    virtual void __stdcall v33();
    // src: GUESS (confidence: low)
    virtual void __stdcall v34();
    // src: GUESS (confidence: low)
    virtual void __stdcall v35();
    // src: GUESS (confidence: low)
    virtual void __stdcall v36();
    // src: GUESS (confidence: low)
    virtual void __stdcall v37();
    // src: GUESS (confidence: low)
    virtual void __stdcall v38();
    // src: GUESS (confidence: low)
    virtual void __stdcall v39();
    // src: GUESS (confidence: low)
    virtual void __stdcall v3a();
    // src: GUESS (confidence: low)
    virtual void __stdcall v3b();
    // src: GUESS (confidence: low)
    virtual void __stdcall v3c();
    // src: GUESS (confidence: low)
    virtual void __stdcall v3d();
    // src: GUESS (confidence: low)
    virtual void __stdcall v3e();
    // src: GUESS (confidence: low)
    virtual void __stdcall v3f();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsDone();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsWaiting();
};

// Only what this needs of the game object.
// src: GUESS (confidence: low)
class Game_007d1ef0
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall v02();
    // src: GUESS (confidence: low)
    virtual void __stdcall v03();
    // src: GUESS (confidence: low)
    virtual void __stdcall v04();
    // src: GUESS (confidence: low)
    virtual void __stdcall v05();
    // src: GUESS (confidence: low)
    virtual void __stdcall v06();
    // src: GUESS (confidence: low)
    virtual void __stdcall v07();
    // src: GUESS (confidence: low)
    virtual void __stdcall v08();
    // src: GUESS (confidence: low)
    virtual void __stdcall v09();
    // src: GUESS (confidence: low)
    virtual void __stdcall v0a();
    // src: GUESS (confidence: low)
    virtual void __stdcall v0b();
    // src: GUESS (confidence: low)
    virtual void __stdcall v0c();
    // src: GUESS (confidence: low)
    virtual void __stdcall v0d();
    // src: GUESS (confidence: low)
    virtual void __stdcall v0e();
    // src: GUESS (confidence: low)
    virtual void __stdcall v0f();
    // src: GUESS (confidence: low)
    virtual void __stdcall v10();
    // src: GUESS (confidence: low)
    virtual void __stdcall v11();
    // src: GUESS (confidence: low)
    virtual void __stdcall v12();
    // src: GUESS (confidence: low)
    virtual void __stdcall v13();
    // src: GUESS (confidence: low)
    virtual void __stdcall v14();
    // src: GUESS (confidence: low)
    virtual void __stdcall v15();
    // src: GUESS (confidence: low)
    virtual void __stdcall v16();
    // src: GUESS (confidence: low)
    virtual void __stdcall v17();
    // src: GUESS (confidence: low)
    virtual void __stdcall v18();
    // src: GUESS (confidence: low)
    virtual void __stdcall v19();
    // src: GUESS (confidence: low)
    virtual void __stdcall v1a();
    // src: GUESS (confidence: low)
    virtual void __stdcall v1b();
    // src: GUESS (confidence: low)
    virtual void __stdcall v1c();
    // src: GUESS (confidence: low)
    virtual void __stdcall v1d();
    // src: GUESS (confidence: low)
    virtual void __stdcall v1e();
    // src: GUESS (confidence: low)
    virtual void __stdcall v1f();
    // src: GUESS (confidence: low)
    virtual void __stdcall v20();
    // src: GUESS (confidence: low)
    virtual void __stdcall v21();
    // src: GUESS (confidence: low)
    virtual void __stdcall v22();
    // src: GUESS (confidence: low)
    virtual void __stdcall v23();
    // src: GUESS (confidence: low)
    virtual void __stdcall v24();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsPaused();
};

// src: GUESS (confidence: low)
class HostLayer_007d1ef0
{
public:
    // src: GUESS (confidence: low)
    virtual void v00();
    // src: GUESS (confidence: low)
    virtual void v01();
    // src: GUESS (confidence: low)
    virtual void v02();
    // src: GUESS (confidence: low)
    virtual void v03();
    // src: GUESS (confidence: low)
    virtual void v04();
    // src: GUESS (confidence: low)
    virtual void v05();
    // src: GUESS (confidence: low)
    virtual void v06();
    // src: GUESS (confidence: low)
    virtual void v07();
    // src: GUESS (confidence: low)
    virtual void v08();
    // src: GUESS (confidence: low)
    virtual void v09();
    // src: GUESS (confidence: low)
    virtual void v0a();
    // src: GUESS (confidence: low)
    virtual void v0b();
    // src: GUESS (confidence: low)
    virtual void v0c();
    // src: GUESS (confidence: low)
    virtual void v0d();
    // src: GUESS (confidence: low)
    virtual void v0e();
    // src: GUESS (confidence: low)
    virtual void v0f();
    // src: GUESS (confidence: low)
    virtual void v10();
    // src: GUESS (confidence: low)
    virtual void v11();
    // src: GUESS (confidence: low)
    virtual void v12();
    // src: GUESS (confidence: low)
    virtual void v13();
    // src: GUESS (confidence: low)
    virtual void v14();
    // src: GUESS (confidence: low)
    virtual void v15();
    // src: GUESS (confidence: low)
    virtual void v16();
    // src: GUESS (confidence: low)
    virtual void v17();
    // src: GUESS (confidence: low)
    virtual void v18();
    // src: GUESS (confidence: low)
    virtual void v19();
    // src: GUESS (confidence: low)
    virtual void v1a();
    // src: GUESS (confidence: low)
    virtual void v1b();
    // src: GUESS (confidence: low)
    virtual void v1c();
    // src: GUESS (confidence: low)
    virtual void v1d();
    // src: GUESS (confidence: low)
    virtual void v1e();
    // src: GUESS (confidence: low)
    virtual void v1f();
    // src: GUESS (confidence: low)
    virtual void v20();
    // src: GUESS (confidence: low)
    virtual void v21();
    // src: GUESS (confidence: low)
    virtual void v22();
    // src: GUESS (confidence: low)
    virtual void v23();
    // src: GUESS (confidence: low)
    virtual void v24();
    // src: GUESS (confidence: low)
    virtual void v25();
    // src: GUESS (confidence: low)
    virtual void v26();
    // src: GUESS (confidence: low)
    virtual void v27();
    // src: GUESS (confidence: low)
    virtual void v28();
    // src: GUESS (confidence: low)
    virtual void v29();
    // src: GUESS (confidence: low)
    virtual void v2a();
    // src: GUESS (confidence: low)
    virtual void v2b();
    // src: GUESS (confidence: low)
    virtual void v2c();
    // src: GUESS (confidence: low)
    virtual void v2d();
    // src: GUESS (confidence: low)
    virtual void v2e();
    // src: GUESS (confidence: low)
    virtual void v2f();
    // src: GUESS (confidence: low)
    virtual void v30();
    // src: GUESS (confidence: low)
    virtual void v31();
    // src: GUESS (confidence: low)
    virtual void v32();
    // src: GUESS (confidence: low)
    virtual void v33();
    // src: GUESS (confidence: low)
    virtual void v34();
    // src: GUESS (confidence: low)
    virtual void v35();
    // src: GUESS (confidence: low)
    virtual void v36();
    // src: GUESS (confidence: low)
    virtual void v37();
    // src: GUESS (confidence: low)
    virtual void v38();
    // src: GUESS (confidence: low)
    virtual void v39();
    // src: GUESS (confidence: low)
    virtual void v3a();
    // src: GUESS (confidence: low)
    virtual void v3b();
    // src: GUESS (confidence: low)
    virtual void v3c();
    // src: GUESS (confidence: low)
    virtual void v3d();
    // src: GUESS (confidence: low)
    virtual void v3e();
    // src: GUESS (confidence: low)
    virtual void v3f();
    // src: GUESS (confidence: low)
    virtual void v40();
    // src: GUESS (confidence: low)
    virtual void v41();
    // src: GUESS (confidence: low)
    virtual void v42();
    // src: GUESS (confidence: low)
    virtual void v43();
    // src: GUESS (confidence: low)
    virtual void v44();
    // src: GUESS (confidence: low)
    virtual void v45();
    // src: GUESS (confidence: low)
    virtual void v46();
    // src: GUESS (confidence: low)
    virtual void v47();
    // src: GUESS (confidence: low)
    virtual void v48();
    // src: GUESS (confidence: low)
    virtual void v49();
    // src: GUESS (confidence: low)
    virtual void v4a();
    // src: GUESS (confidence: low)
    virtual void v4b();
    // src: GUESS (confidence: low)
    virtual void v4c();
    // src: GUESS (confidence: low)
    virtual void v4d();
    // src: GUESS (confidence: low)
    virtual void v4e();
    // src: GUESS (confidence: low)
    virtual void v4f();
    // src: GUESS (confidence: low)
    virtual void v50();
    // src: GUESS (confidence: low)
    virtual void v51();
    // src: GUESS (confidence: low)
    virtual void v52();
    // src: GUESS (confidence: low)
    virtual void v53();
    // src: GUESS (confidence: low)
    virtual void v54();
    // src: GUESS (confidence: low)
    virtual void v55();
    // src: GUESS (confidence: low)
    virtual void v56();
    // src: GUESS (confidence: low)
    virtual void v57();
    // src: GUESS (confidence: low)
    virtual void v58();
    // src: GUESS (confidence: low)
    virtual void v59();
    // src: GUESS (confidence: low)
    virtual void v5a();
    // src: GUESS (confidence: low)
    virtual void v5b();
    // src: GUESS (confidence: low)
    virtual void v5c();
    // src: GUESS (confidence: low)
    virtual void v5d();
    // src: GUESS (confidence: low)
    virtual void v5e();
    // src: GUESS (confidence: low)
    virtual void v5f();
    // src: GUESS (confidence: low)
    virtual void v60();
    // src: GUESS (confidence: low)
    virtual void v61();
    // src: GUESS (confidence: low)
    virtual void v62();
    // src: GUESS (confidence: low)
    virtual void v63();
    // src: GUESS (confidence: low)
    virtual void v64();
    // src: GUESS (confidence: low)
    virtual void SetWaiting(bool bWaiting);
};

// src: GUESS (confidence: low)
class NetMessage_007c0db0
{
public:
    // src: GUESS (confidence: low) [0x007c0db0]
    NetMessage_007c0db0(int iPlayer);
    // src: GUESS (confidence: low)
    virtual void v00();

    int m_ai04[12];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class NetSlotMessage_007d0720;

// src: GUESS (confidence: low)
class Host_005e88c0
{
public:
    // src: GUESS (confidence: low) [0x007d3080]
    void Send(NetSlotMessage_007d0720* pMessage);

    HostLayer_007d1ef0* m_pLayer;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Host_005e88c0* g_netHost_02c712e4;
// src: GUESS (confidence: low) [0x02c712d4]
extern bool g_netFlag_02c712d4;
// src: GUESS (confidence: low) [0x02c712d5]
extern bool g_bFlag_02de0445;
// src: GUESS (confidence: low) [0x009c0be4]
extern const Guid_007d2c70 g_guidTurnUnit_009c0be4;

// src: GUESS (confidence: low) [0x007d1970]
void ResetNetSlot_007d1970(int iSlot, bool bValue);
// src: GUESS (confidence: low) [0x007d1780]
void SetNetFlag45IfMatches_007d1780(int iSlot, bool bValue);

// Owns a reference to a game object, if there is one.
// src: GUESS (confidence: low)
template <class T>
struct Ref_007d1ef0
{
    // src: GUESS (confidence: low)
    __forceinline explicit Ref_007d1ef0(T* p) : m_p(p) {}
    // src: GUESS (confidence: low)
    __forceinline ~Ref_007d1ef0()
    {
        if (m_p)
            m_p->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline T* operator->() const { return m_p; }
    // src: GUESS (confidence: low)
    T* m_p;
};

// src: GUESS (confidence: low)
static __forceinline int GetActivePlayer_007d1ef0()
{
    GameObject_0042c640* pGame = CreateHandle_0042c640().Detach();
    int iPlayer = pGame->GetValue0C();
    pGame->Release();
    return iPlayer;
}

// Whether the turn state still wants something from the player.
// src: GUESS (confidence: low)
static __forceinline bool IsUnitBusy_007d1ef0(TurnUnit_007d1ef0* pUnit)
{
    return !pUnit->IsActive() || pUnit->IsWaiting() || (!pUnit->IsDone() && CreateHandle_004455d0()->GetFlagD4());
}

// Whether nothing holds back the end of the turn.
// src: GUESS (confidence: low)
static __forceinline bool CanEnd_007d1ef0()
{
    return !g_bFlag_02de0445 || !CreateHandle_004455d0()->GetFlagD4();
}

// src: GUESS (confidence: low)
static __forceinline bool IsBusy_007d1ef0(TurnUnit_007d1ef0* pUnit, Game_007d1ef0* pGame)
{
    if (pUnit)
    {
        if (!IsUnitBusy_007d1ef0(pUnit))
            return false;
    }
    else if (!pGame->IsPaused())
        return false;
    return true;
}

// src: GUESS (confidence: low) [0x007d1ef0]
bool CheckNetTurn_007d1ef0(int iPlayer)
{
    if (iPlayer == GetActivePlayer_007d1ef0())
    {
        Ref_007d1ef0<Game_007d1ef0> pGame(reinterpret_cast<Game_007d1ef0*>(CreateHandle_0042c640().Detach()));
        Ref_007d1ef0<PlayerObject_0040c140> pPlayer(CreateHandle_0040c140(iPlayer).Detach());
        Ref_007d1ef0<TurnUnit_007d1ef0> pUnit(static_cast<TurnUnit_007d1ef0*>(pPlayer->Query(g_guidTurnUnit_009c0be4)));
        if (IsBusy_007d1ef0(pUnit.m_p, pGame.m_p))
        {
            g_netHost_02c712e4->m_pLayer->SetWaiting(true);
        }
        else if (CanEnd_007d1ef0())
        {
            if (!g_netFlag_02c712d4)
            {
                NetMessage_007c0db0 kMessage(iPlayer);
                g_netHost_02c712e4->Send(reinterpret_cast<NetSlotMessage_007d0720*>(&kMessage));
                g_netFlag_02c712d4 = true;
                ResetNetSlot_007d1970(iPlayer, false);
                SetNetFlag45IfMatches_007d1780(iPlayer, false);
            }
            return true;
        }
    }
    return false;
}
