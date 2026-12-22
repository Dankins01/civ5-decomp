// c5d-cflags: -/EHsc -/GL
// Tells the network about a change to a game object: pushes a record with the object's owner and
// number and the given values on the current net queue (which takes the queue's lock), then
// releases the lock. Nothing is sent without an object or while the game isn't sending changes.
#include "FCriticalSection.h"

// src: GUESS (confidence: low)
class Game_006d5280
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
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsSending();
};

// Owning handle returned by CreateGameHandle_006d5280.
// src: GUESS (confidence: low)
struct GameHandle_006d5280
{
    GameHandle_006d5280(const GameHandle_006d5280& kOther);
    // src: GUESS (confidence: low)
    __forceinline ~GameHandle_006d5280()
    {
        if (m_pGame)
            m_pGame->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Game_006d5280* Detach()
    {
        Game_006d5280* pGame = m_pGame;
        m_pGame = 0;
        return pGame;
    }
    Game_006d5280* m_pGame;
};
// src: GUESS (confidence: low) [0x006c7f30]
GameHandle_006d5280 CreateGameHandle_006d5280();

// Releases a detached game object at the end of its scope, if any.
// src: GUESS (confidence: low)
struct GameRef_006d5280
{
    // src: GUESS (confidence: low)
    __forceinline explicit GameRef_006d5280(Game_006d5280* pGame) : m_pGame(pGame) {}
    // src: GUESS (confidence: low)
    __forceinline ~GameRef_006d5280()
    {
        if (m_pGame)
            m_pGame->Release();
    }
    Game_006d5280* m_pGame;
};

// The object the message is about.
// src: GUESS (confidence: low)
class Object_006d5280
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
    // src: GUESS (confidence: low)
    virtual int __stdcall GetValue1C();
};

// src: GUESS (confidence: low)
struct CopyStruct_00490310
{
    // src: GUESS (confidence: low)
    __forceinline explicit CopyStruct_00490310(Object_006d5280* pObject)
        : m_00(-1), m_04(-1), m_10(-1), m_14(0), m_18(-1), m_1c(0),
          m_20(-1), m_24(0), m_28(0), m_2c(0), m_30(0)
    {
        SetObject(pObject->GetId(), pObject->GetOwner());
    }
    // src: GUESS (confidence: low)
    __forceinline void SetObject(int iId, int iOwner)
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

// The record the queue's push copies (0x30 bytes); only named here.
// src: GUESS (confidence: low)
struct MessageRecord_006ceb90;

// The record as this function builds it; the push reads past its end.
// src: GUESS (confidence: low)
struct ObjectRecord_006d5280
{
    // src: GUESS (confidence: low)
    __forceinline ObjectRecord_006d5280() : m_lSerial(0), m_i0c(0), m_i10(0), m_i14(0) {}
    long m_lSerial;
    int m_iOwner;
    int m_iId;
    int m_i0c;
    int m_i10;
    int m_i14;
    int m_iFirst;
    int m_iSecond;
    int m_iValue1C;
};

// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low) [0x006ceb90]
    MessageRecord_006ceb90* PushMessage48_006ceb90(const MessageRecord_006ceb90& kRecord, const CopyStruct_00490310* pBody);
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
// src: GUESS (confidence: low) [0x02895780]
extern int g_Idx_00583620;
// src: GUESS (confidence: low) [0x02896388]
extern NetQueueSlot_007d28b0 g_netQueues_02896388[];

// src: GUESS (confidence: low) [0x006d5280]
void __stdcall SendObjectChange_006d5280(Object_006d5280* pObject, int iFirst, int iSecond)
{
    GameRef_006d5280 kGame(CreateGameHandle_006d5280().Detach());
    if (pObject && kGame.m_pGame->IsSending())
    {
        ObjectRecord_006d5280 kRecord;
        kRecord.m_iId = pObject->GetId();
        kRecord.m_iOwner = pObject->GetOwner();
        kRecord.m_iFirst = iFirst;
        kRecord.m_iSecond = iSecond;
        kRecord.m_iValue1C = pObject->GetValue1C();
        CopyStruct_00490310 kBody(pObject);
        g_netQueues_02896388[g_Idx_00583620].m_queue.PushMessage48_006ceb90(
            reinterpret_cast<const MessageRecord_006ceb90&>(kRecord), &kBody);
        g_netQueues_02896388[g_Idx_00583620].m_lock.Leave();
    }
}
