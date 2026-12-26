// c5d-cflags: -/EHsc -/GL
// Carries out the message that a player is no longer ready.
#include "FCriticalSection.h"
#include "MessageHandlers.h"

// src: GUESS (confidence: low)
struct NetPlayerState_007d2ad0
{
    // src: GUESS (confidence: low) [0x007d2ad0]
    void SetReady(bool bReady);
};
// src: GUESS (confidence: low) [0x007d1280]
NetPlayerState_007d2ad0* GetPlayer_007d1280(int iPlayer);
// src: GUESS (confidence: low) [0x007d2150]
void SetNetFlagIfMatches_007d2150(int value, bool flag);
// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low) [0x0066ef50]
    long* PushMessage69_0066ef50();
    char m_ac00[0x34];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct NetQueueSlot_007d0820
{
    MessageQueue_005d9d50 m_kQueue;  // src: GUESS (confidence: low)
    FCriticalSection m_kLock;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02896388]
extern NetQueueSlot_007d0820 g_akNetQueues_007d0820[];
// src: GUESS (confidence: low)
class Event_007d0820
{
public:
    // src: GUESS (confidence: low) [0x007d0820]
    virtual void Execute(int iUnused);
    __forceinline int GetId() const { return m_iPlayer; }
private:
    char m_ac04[0x2c];  // src: GUESS (confidence: low)
    int m_iPlayer;  // src: GUESS (confidence: low)
};

void Event_007d0820::Execute(int)
{
    NetPlayerState_007d2ad0* pPlayer = GetPlayer_007d1280(GetId());
    pPlayer->SetReady(false);
    SetNetFlagIfMatches_007d2150(GetId(), false);
    g_akNetQueues_007d0820[g_kMessageHandlers_02895780.m_iCurrent].m_kQueue.PushMessage69_0066ef50();
    g_akNetQueues_007d0820[g_kMessageHandlers_02895780.m_iCurrent].m_kLock.Leave();
}
