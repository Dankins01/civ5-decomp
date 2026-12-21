// Lua: reads one integer argument and queues it as a type-0x6 message on the current context's
// message queue.
#include "LuaApi.h"

// src: GUESS (confidence: low)
struct MessageBody06_00743cf0
{
    // src: GUESS (confidence: low)
    int m_iValue;
};

// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low) [0x00722bd0]
    MessageBody06_00743cf0* PushMessage06(const MessageBody06_00743cf0& kBody);

    // The queue's state, 0x28 bytes per entry in this table.
    // src: GUESS (confidence: low)
    char m_pad[0x28];
};

// src: GUESS (confidence: low) [0x02894a00]
extern int g_handler_02894a00;
// src: GUESS (confidence: low) [0x02895008]
extern MessageQueue_005d9d50 g_msgQueues_02895008[];

// src: GUESS (confidence: low) [0x006dbf40]
void GetLuaInt_00599900(lua_State* L, int* piOut);

// src: GUESS (confidence: low) [0x00743cf0]
int l_QueueMessage06_00743cf0(lua_State* L)
{
    MessageBody06_00743cf0 kBody;
    kBody.m_iValue = 0;
    GetLuaInt_00599900(L, &kBody.m_iValue);
    g_msgQueues_02895008[g_handler_02894a00].PushMessage06(kBody);
    return 0;
}