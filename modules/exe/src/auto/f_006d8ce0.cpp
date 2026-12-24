// c5d-cflags: -/EHsc -/GL
// Queues a message with a number and the hex a unit stands on, if the current team can see the unit.
#include "FCriticalSection.h"
#include "GameHandle_0042c640.h"
#include "MessageHandlers.h"

// Where something stands on the map.
// src: GUESS (confidence: low)
struct Position_006d50c0
{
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
    __forceinline Hex_006d50c0(const Hex_006d50c0& kOther) : m_iA(kOther.m_iA), m_iB(kOther.m_iB), m_iC(kOther.m_iC) {}
    int m_iA;
    int m_iB;
    int m_iC;
};
// src: GUESS (confidence: low)
class Transform_006d50c0
{
public:
    // src: GUESS (confidence: low) [0x004c03f0]
    Hex_006d50c0 FromPosition(Position_006d50c0 kPosition) const;
};
// src: GUESS (confidence: low) [0x00c166e0]
extern Transform_006d50c0 g_kTransform_006d50c0;

// A hex in two short numbers.
// src: GUESS (confidence: low)
struct ShortHex_006d8c00
{
    // src: GUESS (confidence: low)
    __forceinline ShortHex_006d8c00() {}
    // src: GUESS (confidence: low)
    __forceinline ShortHex_006d8c00(const Hex_006d50c0& kHex) : m_sA((short)kHex.m_iA), m_sB((short)kHex.m_iB) {}
    short m_sA;
    short m_sB;
};

// src: GUESS (confidence: low)
struct CopyStruct_00490310
{
    __forceinline CopyStruct_00490310()
        : m_00(-1), m_08(-1), m_0c(0), m_10(-1), m_14(0), m_18(-1), m_1c(0), m_20(-1), m_24(0), m_28(0), m_2c(0), m_30(0)
    {
    }
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
    int m_30;
};

// src: GUESS (confidence: low)
class Unit_006d8ce0
{
public:
    virtual void __stdcall V00();
    virtual void __stdcall V01();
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
    // src: GUESS (confidence: low)
    virtual void __stdcall GetPosition(int* piX, int* piY);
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
    virtual void __stdcall V32();
    virtual void __stdcall V33();
    virtual void __stdcall V34();
    virtual void __stdcall V35();
    virtual void __stdcall V36();
    virtual void __stdcall V37();
    virtual void __stdcall V38();
    virtual void __stdcall V39();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsVisibleTo(int iTeam, int iFlag);
    virtual void __stdcall V41();
    virtual void __stdcall V42();
    virtual void __stdcall V43();
    virtual void __stdcall V44();
    virtual void __stdcall V45();
    virtual void __stdcall V46();
    virtual void __stdcall V47();
    virtual void __stdcall V48();
    virtual void __stdcall V49();
    virtual void __stdcall V50();
    virtual void __stdcall V51();
    virtual void __stdcall V52();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetPlotIndex();
};

// The record the queue's push copies; only named here.
// src: GUESS (confidence: low)
struct MessageRecord_006d0590;
// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low) [0x006d0590]
    MessageRecord_006d0590* PushMessage8f_006d0590(const MessageRecord_006d0590& kRecord, const CopyStruct_00490310* pBody);
    char m_pad[0x34];
};
// src: GUESS (confidence: low) [0x02896388]
struct NetQueueSlot_007d28b0
{
    MessageQueue_005d9d50 m_queue;
    FCriticalSection m_lock;
};
// src: GUESS (confidence: low) [0x02896388]
extern NetQueueSlot_007d28b0 g_netQueues_02896388[];

// The record as this function builds it.
// src: GUESS (confidence: low)
struct Record_006d8ce0
{
    // src: GUESS (confidence: low)
    __forceinline Record_006d8ce0() : m_lSerial(0) {}
    long m_lSerial;
    int m_iValue;
    ShortHex_006d8c00 m_kHex;
};

// src: GUESS (confidence: low) [0x006d8ce0]
void __stdcall QueueUnitHex_006d8ce0(Unit_006d8ce0* pUnit, int iValue)
{
    GameObject_0042c640* pGame = CreateHandle_0042c640().Detach();
    const int iTeam = pGame->GetValue10();
    if (pUnit && pUnit->IsVisibleTo(iTeam, 0))
    {
        int iX;
        int iY;
        pUnit->GetPosition(&iX, &iY);
        Hex_006d50c0 kHex = g_kTransform_006d50c0.FromPosition(Position_006d50c0(iX, iY));
        Record_006d8ce0 kRecord;
        kRecord.m_kHex = kHex;
        kRecord.m_iValue = iValue;
        CopyStruct_00490310 kBody;
        kBody.m_04 = pUnit->GetPlotIndex();
        NetQueueSlot_007d28b0& kQueue = g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent];
        kQueue.m_queue.PushMessage8f_006d0590(reinterpret_cast<const MessageRecord_006d0590&>(kRecord), &kBody);
        g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_lock.Leave();
    }
    pGame->Release();
}
