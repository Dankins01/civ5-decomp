// c5d-cflags: -/GL -/EHsc
// Sends an order (message 0x2a) for a unit over the net: which unit it is, where it stands, the plot there and one
// more number. Not while the game's interface says no.
#include "FCriticalSection.h"
#include "MessageHandlers.h"
// c5d-review: __restrict on the map pointer stands in for whatever told the compiler that the
// map does not overlap the message body being filled; without it one load comes after a store.

// Where something stands on the map.
// src: GUESS (confidence: low)
struct Position_006d50c0
{
    // src: GUESS (confidence: low)
    __forceinline Position_006d50c0(int iX, int iY) : m_iX(iX), m_iY(iY) {}
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Unit_006d3890
{
public:
    virtual void __stdcall V00() = 0;
    virtual void __stdcall V01() = 0;
    virtual int __stdcall GetValue08() = 0;  // src: GUESS (confidence: low)
    virtual int __stdcall GetValue0c() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall V04() = 0;
    virtual void __stdcall GetPosition(int* piX, int* piY) = 0;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Map_006d3890
{
public:
    virtual void __stdcall V00() = 0;
    virtual void __stdcall Release() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall V02() = 0;
    virtual void __stdcall V03() = 0;
    virtual void __stdcall V04() = 0;
    virtual void __stdcall V05() = 0;
    virtual void __stdcall Update() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall V07() = 0;
    virtual void __stdcall V08() = 0;
    virtual int __stdcall GetPlotNumber(int iX, int iY) = 0;  // src: GUESS (confidence: low)
};
// The handle that CreateHandle_005d1de0 returns: it releases its object when destroyed.
// src: GUESS (confidence: low)
struct OwnedHandle_005d1de0
{
    OwnedHandle_005d1de0(const OwnedHandle_005d1de0& kOther);
    ~OwnedHandle_005d1de0()
    {
        if (m_pkObject)
            m_pkObject->Release();
    }
    Map_006d3890* Detach()
    {
        Map_006d3890* pkObject = m_pkObject;
        m_pkObject = 0;
        return pkObject;
    }
    Map_006d3890* m_pkObject;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7f60]
OwnedHandle_005d1de0 CreateHandle_005d1de0();

// src: GUESS (confidence: low)
struct HexVector_004c0190
{
    int x, y, z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct MapGrid_004b68e0
{
    // src: GUESS (confidence: low) [0x004c03f0]
    HexVector_004c0190 ToHex(Position_006d50c0 kPosition) const;
};
// src: GUESS (confidence: low) [0x00c166e0]
extern MapGrid_004b68e0 g_kHexGrid_00c166e0;

// A place on the map as it is sent.
// src: GUESS (confidence: low)
struct SentHex_006d3890
{
    SentHex_006d3890() {}
    SentHex_006d3890(const HexVector_004c0190& kHex) : m_sX(static_cast<short>(kHex.x)), m_sY(static_cast<short>(kHex.y)) {}
    short m_sX;  // src: GUESS (confidence: low)
    short m_sY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct UnitId_006d3890
{
    UnitId_006d3890() {}
    UnitId_006d3890(int iA, int iB) : m_iA(iA), m_iB(iB) {}
    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
};
// The body type of f_004d0c40.cpp.
// src: GUESS (confidence: low)
struct CopyStruct_00490310
{
    CopyStruct_00490310()
        : m_00(-1), m_08(-1), m_0c(0), m_10(-1), m_14(0), m_18(-1), m_1c(0), m_28(0), m_2c(0), m_30(0)
    {
    }
    int m_00, m_04, m_08, m_0c, m_10, m_14, m_18, m_1c;  // src: GUESS (confidence: low)
    UnitId_006d3890 m_kUnit;  // src: GUESS (confidence: low)
    int m_28, m_2c, m_30;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct MessageRecord_006ce5e0
{
    int m_iSerial;          // src: GUESS (confidence: low)
    SentHex_006d3890 m_kPlace;  // src: GUESS (confidence: low)
    int m_iUnitA;           // src: GUESS (confidence: low)
    int m_iUnitB;           // src: GUESS (confidence: low)
    int m_iValue;           // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low) [0x006ce5e0]
    MessageRecord_006ce5e0* PushMessage2a_006ce5e0(const MessageRecord_006ce5e0& kRecord, const CopyStruct_00490310* pBody);
    char m_pad[0x34];
};
// src: GUESS (confidence: low) [0x02896388]
struct NetQueueSlot_007d28b0
{
    MessageQueue_005d9d50 m_queue;  // src: GUESS (confidence: low)
    FCriticalSection m_lock;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02896388]
extern NetQueueSlot_007d28b0 g_netQueues_02896388[];

// src: GUESS (confidence: low)
class Interface_006d3890
{
public:
    virtual void V00() = 0;
    virtual void V01() = 0;
    virtual void V02() = 0;
    virtual void V03() = 0;
    virtual void V04() = 0;
    virtual void V05() = 0;
    virtual void V06() = 0;
    virtual void V07() = 0;
    virtual void V08() = 0;
    virtual void V09() = 0;
    virtual void V10() = 0;
    virtual void V11() = 0;
    virtual void V12() = 0;
    virtual void V13() = 0;
    virtual void V14() = 0;
    virtual void V15() = 0;
    virtual void V16() = 0;
    virtual void V17() = 0;
    virtual void V18() = 0;
    virtual void V19() = 0;
    virtual void V20() = 0;
    virtual void V21() = 0;
    virtual void V22() = 0;
    virtual void V23() = 0;
    virtual void V24() = 0;
    virtual void V25() = 0;
    virtual void V26() = 0;
    virtual void V27() = 0;
    virtual void V28() = 0;
    virtual void V29() = 0;
    virtual void V30() = 0;
    virtual void V31() = 0;
    virtual void V32() = 0;
    virtual void V33() = 0;
    virtual void V34() = 0;
    virtual void V35() = 0;
    virtual void V36() = 0;
    virtual void V37() = 0;
    virtual void V38() = 0;
    virtual void V39() = 0;
    virtual void V40() = 0;
    virtual void V41() = 0;
    virtual void V42() = 0;
    virtual void V43() = 0;
    virtual void V44() = 0;
    virtual void V45() = 0;
    virtual void V46() = 0;
    virtual void V47() = 0;
    virtual void V48() = 0;
    virtual void V49() = 0;
    virtual void V50() = 0;
    virtual void V51() = 0;
    virtual void V52() = 0;
    virtual void V53() = 0;
    virtual void V54() = 0;
    virtual void V55() = 0;
    virtual void V56() = 0;
    virtual void V57() = 0;
    virtual void V58() = 0;
    virtual void V59() = 0;
    virtual void V60() = 0;
    virtual void V61() = 0;
    virtual void V62() = 0;
    virtual void V63() = 0;
    virtual void V64() = 0;
    virtual void V65() = 0;
    virtual void V66() = 0;
    virtual void V67() = 0;
    virtual void V68() = 0;
    virtual void V69() = 0;
    virtual void V70() = 0;
    virtual void V71() = 0;
    virtual void V72() = 0;
    virtual void V73() = 0;
    virtual void V74() = 0;
    virtual void V75() = 0;
    virtual void V76() = 0;
    virtual void V77() = 0;
    virtual void V78() = 0;
    virtual void V79() = 0;
    virtual void V80() = 0;
    virtual void V81() = 0;
    virtual void V82() = 0;
    virtual void V83() = 0;
    virtual void V84() = 0;
    virtual void V85() = 0;
    virtual void V86() = 0;
    virtual void V87() = 0;
    virtual void V88() = 0;
    virtual void V89() = 0;
    virtual void V90() = 0;
    virtual void V91() = 0;
    virtual void V92() = 0;
    virtual void V93() = 0;
    virtual void V94() = 0;
    virtual void V95() = 0;
    virtual void V96() = 0;
    virtual void V97() = 0;
    virtual void V98() = 0;
    virtual void V99() = 0;
    virtual void V100() = 0;
    virtual void V101() = 0;
    virtual void V102() = 0;
    virtual void V103() = 0;
    virtual void V104() = 0;
    virtual void V105() = 0;
    virtual void V106() = 0;
    virtual void V107() = 0;
    virtual void V108() = 0;
    virtual void V109() = 0;
    virtual void V110() = 0;
    virtual void V111() = 0;
    virtual void V112() = 0;
    virtual void V113() = 0;
    virtual void V114() = 0;
    virtual void V115() = 0;
    virtual void V116() = 0;
    virtual void V117() = 0;
    virtual void V118() = 0;
    virtual void V119() = 0;
    virtual void V120() = 0;
    virtual void V121() = 0;
    virtual void V122() = 0;
    virtual void V123() = 0;
    virtual void V124() = 0;
    virtual bool IsBlocked() = 0;  // src: GUESS (confidence: low)

    void SendOrder(Unit_006d3890* pkUnit, int iValue);
};

// src: GUESS (confidence: low) [0x006d3890]
void Interface_006d3890::SendOrder(Unit_006d3890* pkUnit, int iValue)
{
    if (pkUnit && !IsBlocked())
    {
        Map_006d3890* pkMap = CreateHandle_005d1de0().Detach();
        pkMap->Update();
        MessageRecord_006ce5e0 kRecord;
        kRecord.m_iSerial = 0;
        kRecord.m_iUnitA = pkUnit->GetValue0c();
        kRecord.m_iUnitB = pkUnit->GetValue08();
        int iX, iY;
        pkUnit->GetPosition(&iX, &iY);
        kRecord.m_kPlace = SentHex_006d3890(g_kHexGrid_00c166e0.ToHex(Position_006d50c0(iX, iY)));
        kRecord.m_iValue = iValue;
        CopyStruct_00490310 kBody;
        kBody.m_kUnit = UnitId_006d3890(pkUnit->GetValue0c(), pkUnit->GetValue08());
        Map_006d3890* __restrict pkPlots = pkMap;
        kBody.m_04 = pkPlots->GetPlotNumber(iX, iY);
        g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_queue.PushMessage2a_006ce5e0(kRecord, &kBody);
        g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_lock.Leave();
        pkMap->Release();
    }
}
