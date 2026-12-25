// c5d-cflags: -/EHsc -/GL
// Tells the other players about something done to a hex of the map, if the game takes part in that.
#include "FCriticalSection.h"
#include "MessageHandlers.h"

// src: GUESS (confidence: low)
class Game_006d7a30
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
    virtual bool __stdcall IsActive();
};
// src: GUESS (confidence: low)
class Map_006d7a30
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
struct OwnedGame_006d7a30
{
    OwnedGame_006d7a30(const OwnedGame_006d7a30& kOther);  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    __forceinline ~OwnedGame_006d7a30()
    {
        if (m_pObject)
            m_pObject->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Game_006d7a30* Detach()
    {
        Game_006d7a30* pObject = m_pObject;
        m_pObject = 0;
        return pObject;
    }
    Game_006d7a30* m_pObject;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7f30]
OwnedGame_006d7a30 GetGame_006d7a30();
// src: GUESS (confidence: low)
struct OwnedMap_006d7a30
{
    OwnedMap_006d7a30(const OwnedMap_006d7a30& kOther);  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    __forceinline ~OwnedMap_006d7a30()
    {
        if (m_pObject)
            m_pObject->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Map_006d7a30* Detach()
    {
        Map_006d7a30* pObject = m_pObject;
        m_pObject = 0;
        return pObject;
    }
    Map_006d7a30* m_pObject;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7f60]
OwnedMap_006d7a30 GetMap_006d7a30();
// Holds an object for as long as it is in use.
// src: GUESS (confidence: low)
template <class T> struct Holder_006d7a30
{
    // src: GUESS (confidence: low)
    __forceinline explicit Holder_006d7a30(T* p) : m_p(p) {}
    // src: GUESS (confidence: low)
    __forceinline ~Holder_006d7a30()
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
struct ShortHex_006d7a30
{
    // src: GUESS (confidence: low)
    __forceinline ShortHex_006d7a30() {}
    // src: GUESS (confidence: low)
    __forceinline ShortHex_006d7a30(const Hex_006d50c0& kHex) : m_sA((short)kHex.m_iA), m_sB((short)kHex.m_iB) {}
    short m_sA;  // src: GUESS (confidence: low)
    short m_sB;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct CopyStruct_00490310
{
    // src: GUESS (confidence: low)
    __forceinline CopyStruct_00490310()
        : m_00(-1), m_08(-1), m_0c(0), m_10(-1), m_14(0), m_18(-1), m_1c(0), m_20(-1), m_24(0), m_28(0), m_2c(0), m_30(0)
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
    int m_20;  // src: GUESS (confidence: low)
    int m_24;  // src: GUESS (confidence: low)
    int m_28;  // src: GUESS (confidence: low)
    int m_2c;  // src: GUESS (confidence: low)
    int m_30;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct MessageRecord_006cf960;
// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low) [0x006cf960]
    MessageRecord_006cf960* PushMessage72_006cf960(const MessageRecord_006cf960& kRecord, const CopyStruct_00490310* pBody);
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
struct Record_006d7a30
{
    // src: GUESS (confidence: low)
    __forceinline Record_006d7a30() : m_lSerial(0) {}
    long m_lSerial;            // src: GUESS (confidence: low)
    ShortHex_006d7a30 m_kHex;  // src: GUESS (confidence: low)
    char m_cKind;              // src: GUESS (confidence: low)
    bool m_bFlag;              // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Sender_006d7a30
{
public:
    // src: GUESS (confidence: low) [0x006d7a30]
    void Send(int iX, int iY, int iMode, bool bFlag);
    char m_ac00[0x14];  // src: GUESS (confidence: low)
    int m_iMode;        // +0x14  src: GUESS (confidence: low)
};

void Sender_006d7a30::Send(int iX, int iY, int iMode, bool bFlag)
{
    Holder_006d7a30<Game_006d7a30> kGame(GetGame_006d7a30().Detach());
    if (kGame->IsActive())
    {
        Hex_006d50c0 kHex = g_kTransform_006d50c0.FromPosition(Position_006d50c0(iX, iY));
        Record_006d7a30 kRecord;
        CopyStruct_00490310 kBody;
        Holder_006d7a30<Map_006d7a30> kMap(GetMap_006d7a30().Detach());
        kBody.m_04 = kMap->GetPlotIndex(iX, iY);
        char cKind = 0;
        switch (m_iMode ^ iMode)
        {
        case 0:
            cKind = 2;
            break;
        case 1:
            cKind = 0;
            break;
        case 2:
            cKind = 1;
            break;
        }
        kRecord.m_kHex = kHex;
        kRecord.m_cKind = cKind;
        kRecord.m_bFlag = bFlag;
        g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_queue.PushMessage72_006cf960(
            reinterpret_cast<const MessageRecord_006cf960&>(kRecord), &kBody);
        g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_lock.Leave();
    }
}
