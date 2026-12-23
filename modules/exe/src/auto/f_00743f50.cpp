#include "LuaApi.h"
#include "MessageHandlers.h"

// Reads one whole number from Lua and puts it as a message in the current context's queue.
// src: GUESS (confidence: low) [0x006dbf40]
void GetLuaInt_00599900(lua_State* L, int* out);

// src: GUESS (confidence: low)
struct MessageBody0e_007230b0;

// src: GUESS (confidence: low)
class MessageQueue_007d2800
{
public:
    // src: GUESS (confidence: low) [0x007230b0]
    MessageBody0e_007230b0* PushMessage0e(const MessageBody0e_007230b0& kBody);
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

// src: GUESS (confidence: low) [0x00743f50]
int l_QueueCall_00743f50(lua_State* L)
{
    int iValue = 0;
    GetLuaInt_00599900(L, &iValue);
    reinterpret_cast<MessageQueue_007d2800*>(&g_msgQueues_02895008[g_kMessageHandlers_02894a00.m_iCurrent])->PushMessage0e(
        reinterpret_cast<const MessageBody0e_007230b0&>(iValue));
    return 0;
}
