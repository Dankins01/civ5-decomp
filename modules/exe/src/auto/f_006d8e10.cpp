// c5d-cflags: -/EHsc -/GL
// Tells the other players about a unit's plot and what the game has there, if the game takes part in that.
#include "FCriticalSection.h"
#include "MessageHandlers.h"
// c5d-review: __restrict on the map pointer stands in for whatever told the compiler that the
// map does not overlap the message body being filled; without it one load comes after a store.

// src: GUESS (confidence: low)
class Game_006d8e10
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
    virtual int __stdcall GetValue7c(int iValue);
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
    virtual bool __stdcall IsActive();
};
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
class Map_006d8e10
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
    virtual int __stdcall GetPlotIndex(int iX, int iY);
};
// src: GUESS (confidence: low)
struct OwnedGame_006d8e10
{
    OwnedGame_006d8e10(const OwnedGame_006d8e10& kOther);  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    __forceinline ~OwnedGame_006d8e10()
    {
        if (m_pObject)
            m_pObject->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Game_006d8e10* Detach()
    {
        Game_006d8e10* pObject = m_pObject;
        m_pObject = 0;
        return pObject;
    }
    Game_006d8e10* m_pObject;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7f30]
OwnedGame_006d8e10 GetGame_006d8e10();
// src: GUESS (confidence: low)
struct OwnedMap_006d8e10
{
    OwnedMap_006d8e10(const OwnedMap_006d8e10& kOther);  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    __forceinline ~OwnedMap_006d8e10()
    {
        if (m_pObject)
            m_pObject->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Map_006d8e10* Detach()
    {
        Map_006d8e10* pObject = m_pObject;
        m_pObject = 0;
        return pObject;
    }
    Map_006d8e10* m_pObject;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7f60]
OwnedMap_006d8e10 GetMap_006d8e10();
// Holds an object for as long as it is in use.
// src: GUESS (confidence: low)
template <class T> struct Holder_006d8e10
{
    // src: GUESS (confidence: low)
    __forceinline explicit Holder_006d8e10(T* p) : m_p(p) {}
    // src: GUESS (confidence: low)
    __forceinline ~Holder_006d8e10()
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
    Hex_006d50c0 FromPosition(Position_006d50c0 kPosition) const;
};
// src: GUESS (confidence: low) [0x00c166e0]
extern Transform_006d50c0 g_kTransform_006d50c0;
// A hex in two short numbers.
// src: GUESS (confidence: low)
struct ShortHex_006d8e10
{
    // src: GUESS (confidence: low)
    __forceinline ShortHex_006d8e10() {}
    // src: GUESS (confidence: low)
    __forceinline ShortHex_006d8e10(const Hex_006d50c0& kHex) : m_sA((short)kHex.m_iA), m_sB((short)kHex.m_iB) {}
    short m_sA;  // src: GUESS (confidence: low)
    short m_sB;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct UnitId_006d3890
{
    // src: GUESS (confidence: low)
    UnitId_006d3890() {}
    // src: GUESS (confidence: low)
    UnitId_006d3890(int iA, int iB) : m_iA(iA), m_iB(iB) {}
    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct CopyStruct_00490310
{
    // src: GUESS (confidence: low)
    __forceinline CopyStruct_00490310()
        : m_00(-1), m_08(-1), m_0c(0), m_10(-1), m_14(0), m_18(-1), m_1c(0), m_28(0), m_2c(0)
    {
    }
    int m_00;  // src: GUESS (confidence: low)
    int m_04;  // src: GUESS (confidence: low)
    int m_08;  // src: GUESS (confidence: low)
    int m_0c;  // src: GUESS (confidence: low)
    int m_10;  // src: GUESS (confidence: low)
    int m_14;  // src: GUESS (confidence: low)
    int m_18;  // src: GUESS (confidence: low)
    int m_1c;  // src: GUESS (confidence: low)
    UnitId_006d3890 m_kUnit;  // src: GUESS (confidence: low)
    int m_28;  // src: GUESS (confidence: low)
    int m_2c;  // src: GUESS (confidence: low)
    int m_30;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct MessageRecord_006d0660;
// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low) [0x006d0660]
    MessageRecord_006d0660* PushMessage2b_006d0660(const MessageRecord_006d0660& kRecord, const CopyStruct_00490310* pBody);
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
// src: GUESS (confidence: low)
class City_006d8e10
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused01();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetValue08();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetValue0c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused04();
    // src: GUESS (confidence: low)
    virtual void __stdcall GetPosition(int* piX, int* piY);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused06();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetValue1c();
};
// src: GUESS (confidence: low)
struct Record_006d8e10
{
    // src: GUESS (confidence: low)
    __forceinline Record_006d8e10(const ShortHex_006d8e10& kHex) : m_lSerial(0), m_kHex(kHex) {}
    long m_lSerial;            // src: GUESS (confidence: low)
    ShortHex_006d8e10 m_kHex;  // src: GUESS (confidence: low)
    int m_iValue;              // src: GUESS (confidence: low)
    int m_iGameValue;          // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x006d8e10]
void __stdcall SendCity_006d8e10(City_006d8e10* pCity, int)
{
    Holder_006d8e10<Game_006d8e10> kGame(GetGame_006d8e10().Detach());
    if (pCity && kGame->IsActive())
    {
        int iX;
        int iY;
        pCity->GetPosition(&iX, &iY);
        Hex_006d50c0 kHex = g_kTransform_006d50c0.FromPosition(Position_006d50c0(iX, iY));
        Record_006d8e10 kRecord(kHex);
        kRecord.m_iValue = pCity->GetValue1c();
        kRecord.m_iGameValue = kGame->GetValue7c(kRecord.m_iValue);
        Holder_006d8e10<Map_006d8e10> kMap(GetMap_006d8e10().Detach());
        CopyStruct_00490310 kBody;
        kBody.m_kUnit = UnitId_006d3890(pCity->GetValue0c(), pCity->GetValue08());
        Map_006d8e10* __restrict pMap = kMap.m_p;
        kBody.m_04 = pMap->GetPlotIndex(iX, iY);
        kBody.m_30 = 1;
        g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_queue.PushMessage2b_006d0660(
            reinterpret_cast<const MessageRecord_006d0660&>(kRecord), &kBody);
        g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_lock.Leave();
    }
}
