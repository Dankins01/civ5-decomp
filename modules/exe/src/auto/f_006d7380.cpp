// c5d-cflags: -/EHsc -/GL
#include "FCriticalSection.h"
// src: GUESS (confidence: low)
class Object_006d7380
{
public:
    virtual void __stdcall v00();
    virtual void __stdcall v01();
    virtual int __stdcall GetOwner();
    virtual int __stdcall GetId();
    virtual void __stdcall v04();
    virtual void __stdcall v05();
    virtual void __stdcall v06();
    virtual int __stdcall GetValue1C();
    virtual void __stdcall v08();
    virtual void __stdcall v09();
    virtual void __stdcall v0a();
    virtual void __stdcall v0b();
    virtual void __stdcall Update();
};
// src: GUESS (confidence: low)
struct CopyStruct_00490310
{
    __forceinline explicit CopyStruct_00490310(Object_006d7380* pObject)
        : m_00(-1), m_04(-1), m_10(-1), m_14(0), m_18(-1), m_1c(0),
          m_20(-1), m_24(0), m_28(0), m_2c(0), m_30(0)
    {
        SetObject(pObject->GetId(), pObject->GetOwner());
    }
    __forceinline void SetObject(int iId, int iOwner)
    {
        m_08 = iId;
        m_0c = iOwner;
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
struct MessageRecord_006cf140;
// src: GUESS (confidence: low)
struct ObjectRecord_006d7380
{
    __forceinline ObjectRecord_006d7380() : m_lSerial(0), m_i0c(0), m_i10(0), m_i14(0) {}
    long m_lSerial;  // src: GUESS (confidence: low)
    int m_iOwner;  // src: GUESS (confidence: low)
    int m_iId;  // src: GUESS (confidence: low)
    int m_i0c;  // src: GUESS (confidence: low)
    int m_i10;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
    int m_iValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    MessageRecord_006cf140* PushMessage54_006cf140(const MessageRecord_006cf140& kRecord, const CopyStruct_00490310* pBody);
    char m_pad[0x34];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct NetQueueSlot_007d28b0
{
    MessageQueue_005d9d50 m_queue;  // src: GUESS (confidence: low)
    FCriticalSection m_lock;  // src: GUESS (confidence: low)
};
extern int g_Idx_00583620;
extern NetQueueSlot_007d28b0 g_netQueues_02896388[];
void __stdcall SendObjectChange_006d7380(Object_006d7380* pObject, bool bValue)
{
    if (pObject)
    {
        pObject->Update();
        ObjectRecord_006d7380 kRecord;
        kRecord.m_iId = pObject->GetId();
        kRecord.m_iOwner = pObject->GetOwner();
        kRecord.m_iValue = bValue;
        CopyStruct_00490310 kBody(pObject);
        g_netQueues_02896388[g_Idx_00583620].m_queue.PushMessage54_006cf140(
            reinterpret_cast<const MessageRecord_006cf140&>(kRecord), &kBody);
        g_netQueues_02896388[g_Idx_00583620].m_lock.Leave();
    }
}
