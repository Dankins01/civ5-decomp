// c5d-cflags: -/EHsc -/GL
// Tells the network that an object fortifies or goes idle: pushes a record with its owner, number
// and the activity on the current net queue (which takes the queue's lock), then releases the lock.
#include <stdlib.h>
#include "FCriticalSection.h"

// src: GUESS (confidence: low)
class Game_006d53a0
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

// Owning handle returned by CreateGameHandle_006d53a0.
// src: GUESS (confidence: low)
struct GameHandle_006d53a0
{
    GameHandle_006d53a0(const GameHandle_006d53a0& kOther);
    // src: GUESS (confidence: low)
    __forceinline ~GameHandle_006d53a0()
    {
        if (m_pGame)
            m_pGame->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Game_006d53a0* Detach()
    {
        Game_006d53a0* pGame = m_pGame;
        m_pGame = 0;
        return pGame;
    }
    Game_006d53a0* m_pGame;
};
// src: GUESS (confidence: low) [0x006c7f30]
GameHandle_006d53a0 CreateGameHandle_006d53a0();

// Releases a detached game object at the end of its scope, if any.
// src: GUESS (confidence: low)
struct GameRef_006d53a0
{
    // src: GUESS (confidence: low)
    __forceinline explicit GameRef_006d53a0(Game_006d53a0* pGame) : m_pGame(pGame) {}
    // src: GUESS (confidence: low)
    __forceinline ~GameRef_006d53a0()
    {
        if (m_pGame)
            m_pGame->Release();
    }
    Game_006d53a0* m_pGame;
};

// src: GUESS (confidence: low)
class Owner_006d53a0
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
    // src: GUESS (confidence: low)
    virtual int __stdcall GetTeam();
};

// Table that turns an activity's name into its number.
// src: GUESS (confidence: low)
class ActivityTable_006d53a0
{
public:
    // src: GUESS (confidence: low) [0x004c61e0]
    int Find(const char* szName);
    int m_i00;
};
// src: GUESS (confidence: low) [0x00a344cc]
extern ActivityTable_006d53a0 g_kActivities_00a344cc;

// The object the message is about.
// src: GUESS (confidence: low)
class Object_006d53a0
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
    // src: GUESS (confidence: low)
    virtual Owner_006d53a0* __stdcall GetOwnerObject();
};

// src: GUESS (confidence: low)
struct CopyStruct_00490310
{
    // src: GUESS (confidence: low)
    __forceinline explicit CopyStruct_00490310(Object_006d53a0* pObject)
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
struct MessageRecord_006cec60;

// The record as this function builds it; the push reads past its end.
// src: GUESS (confidence: low)
struct ObjectRecord_006d53a0
{
    // src: GUESS (confidence: low)
    __forceinline ObjectRecord_006d53a0() : m_lSerial(0), m_i0c(0), m_i10(0), m_i14(0) {}
    long m_lSerial;
    int m_iOwner;
    int m_iId;
    int m_i0c;
    int m_i10;
    int m_i14;
    int m_iActivity;
    int m_i1c;
};

// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low) [0x006cec60]
    MessageRecord_006cec60* PushMessage49_006cec60(const MessageRecord_006cec60& kRecord, const CopyStruct_00490310* pBody);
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

// "IDLE". The exe has two copies of this text, and this function uses the first.
// src: EXE [0x0098519c]
extern const char g_szIdle_0098519c[];

// src: GUESS (confidence: low) [0x006d53a0]
void __stdcall Send_006d53a0(Object_006d53a0* pObject, bool bFortify)
{
    GameRef_006d53a0 kGame(CreateGameHandle_006d53a0().Detach());
    if (pObject && kGame.m_pGame->IsSending())
    {
        rand();
        ObjectRecord_006d53a0 kRecord;
        kRecord.m_i1c = 0;
        kRecord.m_iId = pObject->GetId();
        kRecord.m_iOwner = pObject->GetOwner();
        if (bFortify)
            kRecord.m_iActivity = g_kActivities_00a344cc.Find("FORTIFY");
        else
            kRecord.m_iActivity = g_kActivities_00a344cc.Find(g_szIdle_0098519c);
        CopyStruct_00490310 kBody(pObject);
        g_netQueues_02896388[g_Idx_00583620].m_queue.PushMessage49_006cec60(
            reinterpret_cast<const MessageRecord_006cec60&>(kRecord), &kBody);
        g_netQueues_02896388[g_Idx_00583620].m_lock.Leave();
    }
}
