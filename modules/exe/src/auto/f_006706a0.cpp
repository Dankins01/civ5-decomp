// c5d-cflags: -/EHsc -/GL
// Starts the object's tasks over: takes its state in again, and if it has steps left, tells the other players, then drops
// the steps and ends its moves.
#include <vector>
#include "FCriticalSection.h"
#include "MessageHandlers.h"
// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low) [0x0066ece0]
    long* PushMessage5d_0066ece0();
    char m_ac00[0x34];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct NetQueueSlot_007d28b0
{
    MessageQueue_005d9d50 m_queue;  // src: GUESS (confidence: low)
    FCriticalSection m_lock;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02896388]
extern NetQueueSlot_007d28b0 g_netQueues_02896388[];
// src: GUESS (confidence: low) [0x00668af0]
int* AllocTrace_00668af0();
// src: GUESS (confidence: low)
struct Step_006706a0
{
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_006706a0
{
public:
    virtual void Func000();
    virtual void Func004();
    virtual void Func008();
    virtual int GetState();
    virtual void Func010();
    virtual void Func014();
    virtual void Func018();
    virtual void Func01c();
    virtual void Func020();
    virtual void Func024();
    virtual void Func028();
    virtual void Func02c();
    virtual void Func030();
    virtual void Func034();
    virtual void Func038();
    virtual void Func03c();
    virtual void Reset();
    virtual void Func044();
    virtual void Func048();
    virtual void SetState(int iState);
    virtual void Func050();
    virtual void Func054();
    virtual void Func058();
    virtual void Func05c();
    virtual void Func060();
    virtual void Func064();
    virtual void Func068();
    virtual void Func06c();
    virtual void Func070();
    virtual void Func074();
    virtual void Func078();
    virtual void Func07c();
    virtual void Func080();
    virtual void Func084();
    virtual void Func088();
    virtual void Func08c();
    virtual void Func090();
    virtual void Func094();
    virtual void Func098();
    virtual void Func09c();
    virtual void Func0a0();
    virtual void Func0a4();
    virtual void Func0a8();
    virtual void Func0ac();
    virtual void Func0b0();
    virtual void Func0b4();
    virtual void Func0b8();
    virtual void Func0bc();
    virtual void Func0c0();
    virtual void Func0c4();
    virtual void Func0c8();
    virtual void Func0cc();
    virtual void Func0d0();
    virtual void EndMoves(int iFlags);
    // src: GUESS (confidence: low) [0x006706a0]
    void Restart();
    char m_ac004[0xa0];  // src: GUESS (confidence: low)
    std::vector<Step_006706a0> m_kSteps;  // src: GUESS (confidence: low)
};

void Object_006706a0::Restart()
{
    SetState(GetState());
    if (!m_kSteps.empty())
    {
        g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_queue.PushMessage5d_0066ece0();
        g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_lock.Leave();
        *AllocTrace_00668af0() = 0;
    }
    m_kSteps.clear();
    Reset();
    EndMoves(1);
}
