// c5d-cflags: -/EHsc
// Queues a message about the given object (its two ids and a flag) on the current net queue, unless the
// game object says no.
#include "FCriticalSection.h"
#include "GameHandle_0042c640.h"
#include "MessageHandlers.h"

// src: GUESS (confidence: low) [0x00490310]
struct CopyStruct_00490310
{
    // src: GUESS (confidence: low)
    CopyStruct_00490310()
        : m_00(-1), m_04(-1), m_10(-1), m_14(0), m_18(-1), m_1c(0),
          m_20(-1), m_24(0), m_28(0), m_2c(0), m_30(0)
    {
    }

    // src: GUESS (confidence: low)
    void SetIds(int i08, int i0c)
    {
        m_08 = i08;
        m_0c = i0c;
    }

    // src: GUESS (confidence: low)
    int m_00;
    // src: GUESS (confidence: low)
    int m_04;
    // src: GUESS (confidence: low)
    int m_08;
    // src: GUESS (confidence: low)
    int m_0c;
    // src: GUESS (confidence: low)
    int m_10;
    // src: GUESS (confidence: low)
    int m_14;
    // src: GUESS (confidence: low)
    int m_18;
    // src: GUESS (confidence: low)
    int m_1c;
    // src: GUESS (confidence: low)
    int m_20;
    // src: GUESS (confidence: low)
    int m_24;
    // src: GUESS (confidence: low)
    int m_28;
    // src: GUESS (confidence: low)
    int m_2c;
    // src: GUESS (confidence: low)
    int m_30;
};

// src: GUESS (confidence: low)
struct MessageRecord_006cf070;

// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low) [0x006cf070]
    MessageRecord_006cf070* PushMessage4b_006cf070(const MessageRecord_006cf070& kRecord,
        const CopyStruct_00490310* pBody);
    // src: GUESS (confidence: low)
    char m_pad[0x34];
};

// src: GUESS (confidence: low) [0x02896388]
struct NetQueueSlot_007d28b0
{
    // src: GUESS (confidence: low)
    MessageQueue_005d9d50 m_queue;
    // src: GUESS (confidence: low)
    FCriticalSection m_lock;
};

// src: GUESS (confidence: low) [0x02896388]
extern NetQueueSlot_007d28b0 g_netQueues_02896388[];


// The object the message is about; only the two calls this needs are named.
// src: GUESS (confidence: low)
class Subject_006d7160
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall v01();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetId08();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetId0C();
};

// The message: the serial slot and what the object says about itself. It is 28 bytes, but the queue's push
// copies a whole 32-byte record from it (see f_00745a70.cpp).
// src: GUESS (confidence: low)
struct Message_006d7160
{
    // src: GUESS (confidence: low)
    Message_006d7160() : m_serial(0), m_i0c(0), m_i10(0), m_i14(0) {}

    // src: GUESS (confidence: low)
    long m_serial;
    // src: GUESS (confidence: low)
    int m_i04;
    // src: GUESS (confidence: low)
    int m_i08;
    // src: GUESS (confidence: low)
    int m_i0c;
    // src: GUESS (confidence: low)
    int m_i10;
    // src: GUESS (confidence: low)
    int m_i14;
    // src: GUESS (confidence: low)
    int m_i18;
};

// src: GUESS (confidence: low)
typedef bool (__stdcall* PfnIsAllowed_006d7160)(GameObject_0042c640*);

// src: GUESS (confidence: low) [0x006d7160]
void __stdcall QueueMessage_006d7160(Subject_006d7160* pSubject, bool bFlag)
{
    GameObject_0042c640* pGame = CreateHandle_0042c640().Detach();
    if (pSubject && (*reinterpret_cast<PfnIsAllowed_006d7160**>(pGame))[0x2d](pGame))
    {
        Message_006d7160 kMessage;
        kMessage.m_i08 = pSubject->GetId0C();
        kMessage.m_i04 = pSubject->GetId08();
        kMessage.m_i18 = bFlag;
        CopyStruct_00490310 kBody;
        kBody.SetIds(pSubject->GetId0C(), pSubject->GetId08());
        g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_queue.PushMessage4b_006cf070(
            reinterpret_cast<const MessageRecord_006cf070&>(kMessage), &kBody);
        g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_lock.Leave();
    }
    if (pGame)
        pGame->Release();
}
