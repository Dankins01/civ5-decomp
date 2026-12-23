#include "LuaApi.h"
#include "MessageHandlers.h"

// Reads a message from Lua and puts it as a record in the current context's frame allocator.
// src: GUESS (confidence: low)
struct Message_007082a0
{
    // src: GUESS (confidence: low)
    short m_s00;
    // src: GUESS (confidence: low)
    short m_s02;
    // src: GUESS (confidence: low)
    int m_i04;
};
// src: GUESS (confidence: low) [0x006dba20]
void ReadMessage_007082a0(lua_State* L, Message_007082a0* pMessage);

// src: GUESS (confidence: low)
struct FrameRecord_006f8420;

// src: GUESS (confidence: low)
class FrameAllocator_006f8420
{
public:
    // src: GUESS (confidence: low) [0x006f8420]
    FrameRecord_006f8420* PushRecord(const FrameRecord_006f8420& kRecord);
};

// src: GUESS (confidence: low)
struct TraceRing_00668db0
{
    // src: GUESS (confidence: low)
    char m_acData[0x800180];
};
// src: GUESS (confidence: low) [0x01894600]
extern TraceRing_00668db0 g_traceRings_00668db0[];

// src: GUESS (confidence: low) [0x00708250]
int l_QueueCall_00708250(lua_State* L)
{
    Message_007082a0 kMessage;
    kMessage.m_s00 = 0;
    kMessage.m_s02 = 0;
    ReadMessage_007082a0(L, &kMessage);
    reinterpret_cast<FrameAllocator_006f8420*>(&g_traceRings_00668db0[g_kMessageHandlers_01893980.m_iCurrent])->PushRecord(
        reinterpret_cast<const FrameRecord_006f8420&>(kMessage));
    return 0;
}
