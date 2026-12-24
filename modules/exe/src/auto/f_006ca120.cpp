// c5d-cflags: -/EHsc -/GL
// Sends a message (NetMessage_007c0de0) about one of the active player's units, unless the unit can't take it.
#include "GameHandle_0042c640.h"

// src: GUESS (confidence: low) [0x00a175dc]
class Base_00427c70
{
public:
    // src: GUESS (confidence: low)
    virtual __forceinline ~Base_00427c70() {}
    // src: GUESS (confidence: low)
    int m_ai04[11];
};

// src: GUESS (confidence: low) [0x009c0348]
class NetMessage_007c0de0 : public Base_00427c70
{
public:
    // src: GUESS (confidence: low) [0x007c0de0]
    NetMessage_007c0de0(int iArg0, int iArg1, int iArg2, int iArg3, int iArg4, int iArg5, bool bArg6);
    // src: GUESS (confidence: low)
    __forceinline ~NetMessage_007c0de0() {}

    // src: GUESS (confidence: low)
    int m_i30;
    // src: GUESS (confidence: low)
    int m_i34;
    // src: GUESS (confidence: low)
    int m_i38;
    // src: GUESS (confidence: low)
    int m_i3c;
    // src: GUESS (confidence: low)
    int m_i40;
    // src: GUESS (confidence: low)
    int m_i44;
    // src: GUESS (confidence: low)
    bool m_b48;
};

// Only what this needs of a unit.
// src: GUESS (confidence: low)
class Unit_006ca120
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
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsBusy();
};

// src: GUESS (confidence: low) [0x007d2370]
bool NetTurnUpdate_007d2370(int arg);

// Owns a reference to a game object.
// src: GUESS (confidence: low)
template <class T>
struct Ref_006ca120
{
    // src: GUESS (confidence: low)
    __forceinline explicit Ref_006ca120(T* p) : m_p(p) {}
    // src: GUESS (confidence: low)
    __forceinline ~Ref_006ca120() {
        if (m_p)
            m_p->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline T* operator->() const { return m_p; }
    // src: GUESS (confidence: low)
    T* m_p;
};

// src: GUESS (confidence: low) [0x006ca120]
void __stdcall SendNetMessage_006ca120(int iUnit, int iArg2, int iArg3, int iArg4, int iArg5, bool bForce)
{
    Ref_006ca120<GameObject_0042c640> pGame(CreateHandle_0042c640().Detach());
    int iPlayer = pGame->GetValue0C();
    if (iPlayer != -1)
    {
        Ref_006ca120<PlayerObject_0040c140> pPlayer(CreateHandle_0040c140(iPlayer).Detach());
        Ref_006ca120<Unit_006ca120> pUnit(reinterpret_cast<Unit_006ca120*>(pPlayer->GetValue9C(iUnit)));
        if (!bForce && (!pUnit.m_p || pUnit->IsBusy()))
            return;
        NetMessage_007c0de0 kMessage(iPlayer, iUnit, iArg2, iArg3, iArg4, iArg5, bForce);
        NetTurnUpdate_007d2370((int)&kMessage);
    }
}
