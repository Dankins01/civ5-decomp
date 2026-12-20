// Lua: sends a message through the current context's queue.
#include "LuaApi.h"

// src: GUESS (confidence: low)
struct Message_00744b70
{
    // src: GUESS (confidence: low)
    int m_iSerial;
    // src: GUESS (confidence: low)
    bool m_bA;
    // src: GUESS (confidence: low)
    bool m_bB;
};

struct Body_00744b70;  // src: GUESS (confidence: low)

// Adds messages; a push takes the lock and leaves it held.
// src: GUESS (confidence: low)
struct Queue_00744b70
{
    char m_acData[0x34];  // src: GUESS (confidence: low)

    // src: GUESS (confidence: low) [0x00724ab0]
    void* Push(const Message_00744b70& kMessage, const Body_00744b70* pBody);
};

// src: GUESS (confidence: low)
struct Lock_00744b70
{
    int m_aiData[6];  // src: GUESS (confidence: low)

    // src: GUESS (confidence: low) [0x0045e120]
    void Leave();
};

// src: GUESS (confidence: low)
struct QueueSlot_00744b70
{
    // src: GUESS (confidence: low)
    Queue_00744b70 m_kQueue;
    // src: GUESS (confidence: low)
    Lock_00744b70 m_kLock;
};

// src: GUESS (confidence: low) [0x02896388]
extern QueueSlot_00744b70 g_akQueues_00744b70[];
// src: GUESS (confidence: low) [0x02895780]
extern int g_iContext_00744b70;
// src: GUESS (confidence: low) [0x006db900]
void ReadMessage_00744b70(lua_State* L, int* piValue);

// src: GUESS (confidence: low) [0x00744b70]
int Lua_Send_00744b70(lua_State* L)
{
    Message_00744b70 kMessage;
    kMessage.m_iSerial = 0;
    ReadMessage_00744b70(L, (int*)&kMessage.m_bA);
    g_akQueues_00744b70[g_iContext_00744b70].m_kQueue.Push(kMessage, 0);
    g_akQueues_00744b70[g_iContext_00744b70].m_kLock.Leave();
    return 0;
}
