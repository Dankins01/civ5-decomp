// c5d-cflags: -/EHsc -/GL
// c5d-review: __restrict on the map pointer stands in for whatever told the compiler that the map does not overlap the
// message body being filled; without it one load comes after a store.
// Tells the other players about something that happens on a plot of the map.

#include "FCriticalSection.h"
#include "MessageHandlers.h"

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
    __forceinline T* Detach()
    {
        T* p = m_p;
        m_p = 0;
        return p;
    }
    // src: GUESS (confidence: low)
    __forceinline T* operator->() const { return m_p; }

    T* m_p;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Map_006da200
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall V00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall V02();
    // src: GUESS (confidence: low)
    virtual void __stdcall V03();
    // src: GUESS (confidence: low)
    virtual void __stdcall V04();
    // src: GUESS (confidence: low)
    virtual void __stdcall V05();
    // src: GUESS (confidence: low)
    virtual void __stdcall V06();
    // src: GUESS (confidence: low)
    virtual void __stdcall V07();
    // src: GUESS (confidence: low)
    virtual void __stdcall V08();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetPlotIndex(int iX, int iY);
};
// src: GUESS (confidence: low) [0x006c7f60]
Holder_006d8e10<Map_006da200> CreateHandle_005d1de0();
// src: GUESS (confidence: low)
struct MessageRecord_006d1020
{
    // src: GUESS (confidence: low)
    __forceinline MessageRecord_006d1020(int iA, bool bB, int iX, int iY, int iE) : m_serial(0), m_bB(bB)
    {
        m_iA = iA;
        m_iX = iX;
        m_iY = iY;
        m_iE = iE;
    }

    long m_serial;  // src: GUESS (confidence: low)
    int m_iA;       // src: GUESS (confidence: low)
    bool m_bB;      // src: GUESS (confidence: low)
    int m_iX;       // src: GUESS (confidence: low)
    int m_iY;       // src: GUESS (confidence: low)
    int m_iE;       // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct CopyStruct_00490310
{
    // src: GUESS (confidence: low)
    __forceinline CopyStruct_00490310()
    {
        m_00 = -1;
        m_08 = -1;
        m_10 = -1;
        m_18 = -1;
        m_20 = -1;
        m_0c = 0;
        m_14 = 0;
        m_1c = 0;
        m_24 = 0;
        m_28 = 0;
        m_2c = 0;
        m_30 = 0;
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
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low) [0x006d1020]
    MessageRecord_006d1020* PushMessage95_006d1020(const MessageRecord_006d1020& kRecord,
                                                   const CopyStruct_00490310* pBody);

    char m_pad[0x34];
};
// src: GUESS (confidence: low) [0x02896388]
struct NetQueueSlot_007d28b0
{
    MessageQueue_005d9d50 m_queue;  // src: GUESS (confidence: low)
    FCriticalSection m_lock;        // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02896388]
extern NetQueueSlot_007d28b0 g_netQueues_02896388[];

// src: GUESS (confidence: low) [0x006da200]
void __stdcall SendMessage95_006da200(int iA, bool bB, int iX, int iY, int iE)
{
    MessageRecord_006d1020 kRecord(iA, bB, iX, iY, iE);
    Holder_006d8e10<Map_006da200> kMap(CreateHandle_005d1de0().Detach());
    CopyStruct_00490310 kBody;
    Map_006da200* __restrict pMap = kMap.m_p;
    kBody.m_04 = pMap->GetPlotIndex(iX, iY);
    g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_queue.PushMessage95_006d1020(kRecord, &kBody);
    g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_lock.Leave();
}
