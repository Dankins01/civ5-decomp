// c5d-cflags: -/EHsc -/GL
// Sends the network a request about a unit and the hex it stands on, unless the sender is blocked or
// the game is not ready: pushes a record on the current net queue (which takes the queue's lock),
// then releases the lock. The unit is handed on in any case.
#include "FCriticalSection.h"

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
    Hex_006d50c0 FromPosition(int iX, int iY) const;
};
// src: GUESS (confidence: low) [0x00c166e0]
extern Transform_006d50c0 g_kTransform_006d50c0;

// The unit the message is about.
// src: GUESS (confidence: low)
class Unit_006d50c0
{
public:
    virtual void __stdcall v00();
    virtual void __stdcall v01();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetOwner();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetId();
    virtual void __stdcall v04();
    virtual void __stdcall v05();
    virtual void __stdcall v06();
    virtual void __stdcall v07();
    virtual void __stdcall v08();
    virtual void __stdcall v09();
    virtual void __stdcall v0a();
    virtual void __stdcall v0b();
    virtual void __stdcall v0c();
    virtual void __stdcall v0d();
    virtual void __stdcall v0e();
    virtual void __stdcall v0f();
    virtual void __stdcall v10();
    virtual void __stdcall v11();
    virtual void __stdcall v12();
    virtual void __stdcall v13();
    virtual void __stdcall v14();
    virtual void __stdcall v15();
    virtual void __stdcall v16();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetX();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetY();
};

// src: GUESS (confidence: low)
class Map_006d50c0
{
public:
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall v02();
    virtual void __stdcall v03();
    virtual void __stdcall v04();
    virtual void __stdcall v05();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetValue18();
    virtual void __stdcall v07();
    virtual void __stdcall v08();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetPlotIndex(int iX, int iY);
};

// The game.
// src: GUESS (confidence: low)
class Game_006d50c0
{
public:
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall v02();
    virtual void __stdcall v03();
    virtual void __stdcall v04();
    virtual void __stdcall v05();
    virtual void __stdcall v06();
    virtual void __stdcall v07();
    virtual void __stdcall v08();
    virtual void __stdcall v09();
    virtual void __stdcall v0a();
    virtual void __stdcall v0b();
    virtual void __stdcall v0c();
    virtual void __stdcall v0d();
    virtual void __stdcall v0e();
    virtual void __stdcall v0f();
    virtual void __stdcall v10();
    virtual void __stdcall v11();
    virtual void __stdcall v12();
    virtual void __stdcall v13();
    virtual void __stdcall v14();
    virtual void __stdcall v15();
    virtual void __stdcall v16();
    virtual void __stdcall v17();
    virtual void __stdcall v18();
    virtual void __stdcall v19();
    virtual void __stdcall v1a();
    virtual void __stdcall v1b();
    virtual void __stdcall v1c();
    virtual void __stdcall v1d();
    virtual void __stdcall v1e();
    virtual void __stdcall v1f();
    virtual void __stdcall v20();
    virtual void __stdcall v21();
    virtual void __stdcall v22();
    virtual void __stdcall v23();
    virtual void __stdcall v24();
    virtual void __stdcall v25();
    virtual void __stdcall v26();
    virtual void __stdcall v27();
    virtual void __stdcall v28();
    virtual void __stdcall v29();
    virtual void __stdcall v2a();
    virtual void __stdcall v2b();
    virtual void __stdcall v2c();
    virtual void __stdcall v2d();
    virtual void __stdcall v2e();
    virtual void __stdcall v2f();
    virtual void __stdcall v30();
    virtual void __stdcall v31();
    virtual void __stdcall v32();
    virtual void __stdcall v33();
    virtual void __stdcall v34();
    virtual void __stdcall v35();
    virtual void __stdcall v36();
    virtual void __stdcall v37();
    virtual void __stdcall v38();
    virtual void __stdcall v39();
    virtual void __stdcall v3a();
    virtual void __stdcall v3b();
    virtual void __stdcall v3c();
    virtual void __stdcall v3d();
    virtual void __stdcall v3e();
    virtual void __stdcall v3f();
    virtual void __stdcall v40();
    virtual void __stdcall v41();
    virtual void __stdcall v42();
    virtual void __stdcall v43();
    virtual void __stdcall v44();
    virtual void __stdcall v45();
    virtual void __stdcall v46();
    virtual void __stdcall v47();
    virtual void __stdcall v48();
    virtual void __stdcall v49();
    virtual void __stdcall v4a();
    virtual void __stdcall v4b();
    virtual void __stdcall v4c();
    virtual void __stdcall v4d();
    virtual void __stdcall v4e();
    virtual void __stdcall v4f();
    virtual void __stdcall v50();
    virtual void __stdcall v51();
    virtual void __stdcall v52();
    virtual void __stdcall v53();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsReady();
};

// Holds an object for as long as it is in use.
// src: GUESS (confidence: low)
template <class T> struct Holder_006d50c0
{
    __forceinline explicit Holder_006d50c0(T* p) : m_p(p) {}
    __forceinline ~Holder_006d50c0()
    {
        if (m_p != 0)
            m_p->Release();
    }
    __forceinline T* operator->() const { return m_p; }
    T* m_p;
};
// What the functions below return.
// src: GUESS (confidence: low)
template <class T> struct Created_006d50c0
{
    Created_006d50c0(const Created_006d50c0& kOther);
    __forceinline ~Created_006d50c0()
    {
        if (m_p != 0)
            m_p->Release();
    }
    __forceinline T* Detach()
    {
        T* p = m_p;
        m_p = 0;
        return p;
    }
    T* m_p;
};
// src: GUESS (confidence: low) [0x006c7ec0]
Created_006d50c0<Game_006d50c0> CreateGame_006d50c0();
// src: GUESS (confidence: low) [0x006c7f60]
Created_006d50c0<Map_006d50c0> CreateMap_006d50c0();

// src: GUESS (confidence: low)
struct CopyStruct_00490310
{
    __forceinline CopyStruct_00490310(Unit_006d50c0* pUnit, Map_006d50c0* pMap)
        : m_00(-1), m_10(-1), m_14(0), m_18(-1), m_1c(0), m_20(-1), m_24(0), m_28(0), m_2c(0)
    {
        SetUnit(pUnit->GetId(), pUnit->GetOwner());
        m_04 = pMap->GetPlotIndex(pUnit->GetX(), pUnit->GetY());
        m_30 = 1;
    }
    __forceinline void SetUnit(int iId, int iOwner)
    {
        m_08 = iId;
        m_0c = iOwner;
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

// The hex at a column and a row.
// src: GUESS (confidence: low)
__forceinline Hex_006d50c0 HexAt_006d50c0(int iX, int iY)
{
    return g_kTransform_006d50c0.FromPosition(iX, iY);
}
// src: GUESS (confidence: low)
__forceinline Hex_006d50c0 HexOf_006d50c0(Unit_006d50c0* pUnit)
{
    return g_kTransform_006d50c0.FromPosition(pUnit->GetX(), pUnit->GetY());
}

// The record the queue's push copies; only named here.
// src: GUESS (confidence: low)
struct MessageRecord_006ceac0;

// The record as this function builds it.
// src: GUESS (confidence: low)
struct Record_006d50c0
{
    __forceinline Record_006d50c0() : m_lSerial(0) {}
    int m_lSerial;
    int m_iOwner;
    int m_iId;
    Hex_006d50c0 m_kHex;
};

// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low) [0x006ceac0]
    MessageRecord_006ceac0* PushMessage47_006ceac0(const MessageRecord_006ceac0& kRecord, const CopyStruct_00490310* pBody);
    char m_pad[0x34];
};
// src: GUESS (confidence: low) [0x02896388]
struct NetQueueSlot_007d28b0
{
    MessageQueue_005d9d50 m_queue;
    FCriticalSection m_lock;
};
// src: GUESS (confidence: low) [0x02895780]
extern int g_Idx_00583620;
// src: GUESS (confidence: low) [0x02896388]
extern NetQueueSlot_007d28b0 g_netQueues_02896388[];

// Takes the unit once the request is sent.
// src: GUESS (confidence: low)
class Follower_006d50c0
{
public:
    virtual void __stdcall v00();
    virtual void __stdcall v01();
    virtual void __stdcall v02();
    virtual void __stdcall v03();
    virtual void __stdcall v04();
    virtual void __stdcall v05();
    virtual void __stdcall v06();
    virtual void __stdcall v07();
    virtual void __stdcall v08();
    virtual void __stdcall v09();
    virtual void __stdcall v0a();
    virtual void __stdcall v0b();
    virtual void __stdcall v0c();
    virtual void __stdcall v0d();
    virtual void __stdcall v0e();
    // src: GUESS (confidence: low)
    virtual void SetUnit(Unit_006d50c0* pUnit);
};
// src: GUESS (confidence: low)
class Sender_006d50c0
{
public:
    virtual void v00();
    virtual void v01();
    // src: GUESS (confidence: low)
    virtual Follower_006d50c0* GetFollower();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0a();
    virtual void v0b();
    virtual void v0c();
    virtual void v0d();
    virtual void v0e();
    virtual void v0f();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v1a();
    virtual void v1b();
    virtual void v1c();
    virtual void v1d();
    virtual void v1e();
    virtual void v1f();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v2a();
    virtual void v2b();
    virtual void v2c();
    virtual void v2d();
    virtual void v2e();
    virtual void v2f();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v3a();
    virtual void v3b();
    virtual void v3c();
    virtual void v3d();
    virtual void v3e();
    virtual void v3f();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v4a();
    virtual void v4b();
    virtual void v4c();
    virtual void v4d();
    virtual void v4e();
    virtual void v4f();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v5a();
    virtual void v5b();
    virtual void v5c();
    virtual void v5d();
    virtual void v5e();
    virtual void v5f();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v6a();
    virtual void v6b();
    virtual void v6c();
    virtual void v6d();
    virtual void v6e();
    virtual void v6f();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v7a();
    virtual void v7b();
    virtual void v7c();
    // src: GUESS (confidence: low)
    virtual bool IsBlocked();
    // src: GUESS (confidence: low) [0x006d50c0]
    void Send(Unit_006d50c0* pUnit);
};

void Sender_006d50c0::Send(Unit_006d50c0* pUnit)
{
    if (!IsBlocked() && CreateGame_006d50c0().m_p->IsReady())
    {
        Holder_006d50c0<Map_006d50c0> pMap(CreateMap_006d50c0().Detach());
        pMap->GetValue18();
        Record_006d50c0 kRecord;
        kRecord.m_iId = pUnit->GetId();
        kRecord.m_iOwner = pUnit->GetOwner();
        int iY = pUnit->GetY();
        int iX = pUnit->GetX();
        Hex_006d50c0 kHex = g_kTransform_006d50c0.FromPosition(iX, iY);
        kRecord.m_kHex.m_iA = kHex.m_iA;
        kRecord.m_kHex.m_iB = kHex.m_iB;
        kRecord.m_kHex.m_iC = kHex.m_iC;
        CopyStruct_00490310 kBody(pUnit, pMap.m_p);
        g_netQueues_02896388[g_Idx_00583620].m_queue.PushMessage47_006ceac0(
            reinterpret_cast<const MessageRecord_006ceac0&>(kRecord), &kBody);
        g_netQueues_02896388[g_Idx_00583620].m_lock.Leave();
    }
    GetFollower()->SetUnit(pUnit);
}
