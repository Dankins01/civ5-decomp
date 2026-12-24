// c5d-cflags: -/EHsc -/GL
// Tells the other players about the hex a unit stands on and one more number of the unit, if the game is on a network.
#include "FCriticalSection.h"
#include "MessageHandlers.h"

// src: GUESS (confidence: low)
class Game_006711f0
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
    virtual bool __stdcall IsNetworked();
};
// src: GUESS (confidence: low)
struct GameRef_006711f0
{
    GameRef_006711f0(const GameRef_006711f0& kOther);  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    __forceinline ~GameRef_006711f0()
    {
        if (m_pObject)
            m_pObject->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Game_006711f0* operator->() const { return m_pObject; }
    Game_006711f0* m_pObject;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7ea0]
GameRef_006711f0 GetGame_006711f0();
// Where something stands on the map.
// src: GUESS (confidence: low)
struct Position_006d50c0
{
    // src: GUESS (confidence: low)
    __forceinline Position_006d50c0() {}
    // src: GUESS (confidence: low)
    __forceinline Position_006d50c0(int iX, int iY) : m_iX(iX), m_iY(iY) {}
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
};
// A hex of the map.
// src: GUESS (confidence: low)
struct Hex_006d50c0
{
    // src: GUESS (confidence: low)
    __forceinline Hex_006d50c0() {}
    // src: GUESS (confidence: low)
    __forceinline Hex_006d50c0(const Hex_006d50c0& kOther) : m_iA(kOther.m_iA), m_iB(kOther.m_iB), m_iC(kOther.m_iC) {}
    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Transform_006d50c0
{
public:
    // src: GUESS (confidence: low) [0x004c03f0]
    Hex_006d50c0 FromPosition(int iX, int iY) const;
};
// src: GUESS (confidence: low) [0x00c166e0]
extern Transform_006d50c0 g_kTransform_006d50c0;
// A hex in two short numbers.
// src: GUESS (confidence: low)
struct ShortHex_006711f0
{
    // src: GUESS (confidence: low)
    __forceinline ShortHex_006711f0() {}
    // src: GUESS (confidence: low)
    __forceinline ShortHex_006711f0(const Hex_006d50c0& kHex) : m_sA((short)kHex.m_iA), m_sB((short)kHex.m_iB) {}
    short m_sA;  // src: GUESS (confidence: low)
    short m_sB;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Unit_006711f0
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
    virtual void __stdcall GetPosition(int* piX, int* piY);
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
    virtual int __stdcall GetValue58();
};
// src: GUESS (confidence: low)
struct MessageData_004ca3e0
{
    long m_lSerial;            // src: GUESS (confidence: low)
    ShortHex_006711f0 m_kHex;  // src: GUESS (confidence: low)
    int m_iValue;              // src: GUESS (confidence: low)
    bool m_bFlag;              // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low) [0x004ca3e0]
    MessageData_004ca3e0* PushMessage_004ca3e0();
    char m_pad[0x34];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02896388]
struct NetQueueSlot_007d28b0
{
    MessageQueue_005d9d50 m_queue;  // src: GUESS (confidence: low)
    FCriticalSection m_lock;        // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02896388]
extern NetQueueSlot_007d28b0 g_netQueues_02896388[];

// src: GUESS (confidence: low) [0x006711f0]
void __stdcall SendUnitHex_006711f0(Unit_006711f0* pUnit)
{
    if (pUnit && GetGame_006711f0()->IsNetworked())
    {
        Position_006d50c0 kPos;
        kPos.m_iY = 0;
        kPos.m_iX = 0;
        pUnit->GetPosition(&kPos.m_iX, &kPos.m_iY);
        MessageData_004ca3e0* pMessage =
            g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_queue.PushMessage_004ca3e0();
        pMessage->m_kHex = g_kTransform_006d50c0.FromPosition(kPos.m_iX, kPos.m_iY);
        pMessage->m_iValue = pUnit->GetValue58();
        pMessage->m_bFlag = false;
        g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_lock.Leave();
    }
}
