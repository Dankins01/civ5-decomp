// c5d-cflags: -/EHsc -/GL
// Tells the other players how big a city is, if the game takes part in that: how many people, one more number, which
// of the four sizes of city that is and the hex it stands on.
#include "FCriticalSection.h"
#include "MessageHandlers.h"

// src: GUESS (confidence: low)
class Game_006d3b50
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
    virtual bool __stdcall IsActive();
};
// src: GUESS (confidence: low)
class Map_006d3b50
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
struct OwnedGame_006d3b50
{
    OwnedGame_006d3b50(const OwnedGame_006d3b50& kOther);  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    __forceinline ~OwnedGame_006d3b50()
    {
        if (m_pObject)
            m_pObject->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Game_006d3b50* Detach()
    {
        Game_006d3b50* pObject = m_pObject;
        m_pObject = 0;
        return pObject;
    }
    Game_006d3b50* m_pObject;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7f30]
OwnedGame_006d3b50 GetGame_006d3b50();
// src: GUESS (confidence: low)
struct OwnedMap_006d3b50
{
    OwnedMap_006d3b50(const OwnedMap_006d3b50& kOther);  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    __forceinline ~OwnedMap_006d3b50()
    {
        if (m_pObject)
            m_pObject->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Map_006d3b50* Detach()
    {
        Map_006d3b50* pObject = m_pObject;
        m_pObject = 0;
        return pObject;
    }
    Map_006d3b50* m_pObject;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7f60]
OwnedMap_006d3b50 GetMap_006d3b50();
// Holds an object for as long as it is in use.
// src: GUESS (confidence: low)
template <class T> struct Holder_006d3b50
{
    // src: GUESS (confidence: low)
    __forceinline explicit Holder_006d3b50(T* p) : m_p(p) {}
    // src: GUESS (confidence: low)
    __forceinline ~Holder_006d3b50()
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
struct Hex_006d3b50
{
    // src: GUESS (confidence: low)
    __forceinline Hex_006d3b50(int iA, int iB) : m_iA(iA), m_iB(iB), m_iC(-(iA + iB)) {}
    // src: GUESS (confidence: low)
    __forceinline Hex_006d3b50(int iA, int iB, int iC) : m_iA(iA), m_iB(iB), m_iC(iC) {}
    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Matrix_006d3b50
{
    // src: GUESS (confidence: low)
    __forceinline Hex_006d3b50 Transform(const Hex_006d3b50& k) const
    {
        return Hex_006d3b50(k.m_iA * m_ai[0][0] + k.m_iB * m_ai[1][0] + k.m_iC * m_ai[2][0] + m_ai[3][0],
            k.m_iA * m_ai[0][1] + k.m_iB * m_ai[1][1] + k.m_iC * m_ai[2][1] + m_ai[3][1],
            k.m_iA * m_ai[0][2] + k.m_iB * m_ai[1][2] + k.m_iC * m_ai[2][2] + m_ai[3][2]);
    }
    int m_ai[4][4];  // src: GUESS (confidence: low)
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
// The way from the rows and columns of the map to its hexes and back.
// src: GUESS (confidence: low)
struct Grid_006d3b50
{
    // src: GUESS (confidence: low)
    __forceinline Hex_006d3b50 ToHex(Position_006d50c0 kPos) const
    {
        kPos.m_iX -= kPos.m_iY >> 1;
        return m_kFromGrid.Transform(Hex_006d3b50(kPos.m_iX, kPos.m_iY));
    }
    Matrix_006d3b50 m_kToGrid;    // src: GUESS (confidence: low)
    Matrix_006d3b50 m_kFromGrid;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00c166e0]
extern const Grid_006d3b50 g_kGrid_006d3b50;
// A hex in two short numbers.
// src: GUESS (confidence: low)
struct ShortHex_006d3b50
{
    // src: GUESS (confidence: low)
    __forceinline ShortHex_006d3b50() {}
    // src: GUESS (confidence: low)
    __forceinline ShortHex_006d3b50(const Hex_006d3b50& kHex) : m_sA((short)kHex.m_iA), m_sB((short)kHex.m_iB) {}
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
    __forceinline explicit CopyStruct_00490310(int i30)
        : m_00(-1), m_08(-1), m_0c(0), m_10(-1), m_14(0), m_18(-1), m_1c(0), m_28(0), m_2c(0), m_30(i30)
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
struct MessageRecord_006ce780;
// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low) [0x006ce780]
    MessageRecord_006ce780* PushMessage2c_006ce780(const MessageRecord_006ce780& kRecord, const CopyStruct_00490310* pBody);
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
class City_006d3b50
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
};
// src: GUESS (confidence: low)
struct Record_006d3b50
{
    // src: GUESS (confidence: low)
    __forceinline Record_006d3b50() : m_lSerial(0) {}
    long m_lSerial;      // src: GUESS (confidence: low)
    int m_iOwner;        // src: GUESS (confidence: low)
    int m_iCity;         // src: GUESS (confidence: low)
    int m_iPeople;       // src: GUESS (confidence: low)
    int m_iValue;        // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    ShortHex_006d3b50 m_kHex;  // src: GUESS (confidence: low)
};
// Which of the four sizes of city goes with that many people.
// src: GUESS (confidence: low)
__forceinline unsigned int GetCitySize_006d3b50(int iPeople)
{
    float afLimits[4] = { 0.0f, 7.0f, 15.0f, 20.0f };
    float fPeople = (float)iPeople;
    unsigned int uiSize = 0;
    for (; uiSize < 4; ++uiSize)
    {
        if (afLimits[uiSize] >= fPeople)
            break;
    }
    return uiSize > 3 ? 3 : uiSize;
}

// src: GUESS (confidence: low) [0x006d3b50]
void __stdcall SendCitySize_006d3b50(City_006d3b50* pCity, int iPeople, int iValue)
{
    Holder_006d3b50<Game_006d3b50> kGame(GetGame_006d3b50().Detach());
    if (pCity && kGame->IsActive())
    {
        Record_006d3b50 kRecord;
        kRecord.m_iOwner = pCity->GetValue0c();
        kRecord.m_iCity = pCity->GetValue08();
        kRecord.m_iPeople = iPeople;
        kRecord.m_iValue = iValue;
        kRecord.m_uiSize = GetCitySize_006d3b50(iPeople);
        int iX;
        int iY;
        pCity->GetPosition(&iX, &iY);
        kRecord.m_kHex = g_kGrid_006d3b50.ToHex(Position_006d50c0(iX, iY));
        CopyStruct_00490310 kBody(4);
        kBody.m_kUnit = UnitId_006d3890(pCity->GetValue0c(), pCity->GetValue08());
        Holder_006d3b50<Map_006d3b50> kMap(GetMap_006d3b50().Detach());
        kBody.m_04 = kMap->GetPlotIndex(iX, iY);
        g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_queue.PushMessage2c_006ce780(
            reinterpret_cast<const MessageRecord_006ce780&>(kRecord), &kBody);
        g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_lock.Leave();
    }
}
