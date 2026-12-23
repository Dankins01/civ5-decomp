#include "LuaApi.h"
#include "MessageHandlers.h"

// Reads one whole number from Lua and puts it as a message in the current context's queue.
// src: GUESS (confidence: low) [0x006dbf40]
void GetLuaInt_00599900(lua_State* L, int* out);

// src: GUESS (confidence: low)
struct MessageBody18_00722f30;

// src: GUESS (confidence: low)
class MessageQueue_007d2800
{
public:
    // src: GUESS (confidence: low) [0x00722f30]
    MessageBody18_00722f30* PushMessage18(const MessageBody18_00722f30& kBody);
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

// src: GUESS (confidence: low) [0x00743eb0]
int l_QueueCall_00743eb0(lua_State* L)
{
    int iValue = 0;
    GetLuaInt_00599900(L, &iValue);
    reinterpret_cast<MessageQueue_007d2800*>(&g_msgQueues_02895008[g_kMessageHandlers_02894a00.m_iCurrent])->PushMessage18(
        reinterpret_cast<const MessageBody18_00722f30&>(iValue));
    return 0;
}
