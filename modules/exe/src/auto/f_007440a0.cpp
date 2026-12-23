// c5d-cflags: +/GS-
#include "LuaApi.h"
#include "MessageHandlers.h"

// Reads a number and a name from Lua and puts them as a message in the current context's queue.
// src: GUESS (confidence: low)
struct Entry_00438ce0
{
    // src: GUESS (confidence: low)
    int m_id;
    // src: GUESS (confidence: low)
    char m_szName[64];
};
// src: GUESS (confidence: low) [0x006dced0]
void Lua_ReadEntry_00438ce0(lua_State* L, Entry_00438ce0* out);

// src: GUESS (confidence: low)
struct MessageBody23_007233b0;
// src: GUESS (confidence: low)
class MessageQueue_007d2800
{
public:
    // src: GUESS (confidence: low) [0x007233b0]
    MessageBody23_007233b0* PushMessage23(const MessageBody23_007233b0& kBody);
};

// The queue's state, 0x28 bytes per entry in this table.
// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
    // src: GUESS (confidence: low)
    char m_pad[0x28];
};
// src: GUESS (confidence: low) [0x02895008]
extern MessageQueue_005d9d50 g_msgQueues_02895008[];

// src: GUESS (confidence: low) [0x007440a0]
int l_QueueCall_007440a0(lua_State* L)
{
    Entry_00438ce0 msg;
    msg.m_id = -1;
    msg.m_szName[0] = 0;
    Lua_ReadEntry_00438ce0(L, &msg);
    reinterpret_cast<MessageQueue_007d2800*>(&g_msgQueues_02895008[g_kMessageHandlers_02894a00.m_iCurrent])->PushMessage23(
        reinterpret_cast<const MessageBody23_007233b0&>(msg));
    return 0;
}
