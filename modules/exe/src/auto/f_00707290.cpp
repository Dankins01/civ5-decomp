// Lua: reads three flags and queues them as a record on the current handler's frame allocator
// (the deferred twin of l_CallImmediate_007072d0).
#include "LuaApi.h"

// src: GUESS (confidence: low)
struct Flags3_006db410
{
    // src: GUESS (confidence: low)
    bool m_a;
    // src: GUESS (confidence: low)
    bool m_b;
    // src: GUESS (confidence: low)
    bool m_c;
};

// src: GUESS (confidence: medium) [0x006db410]
void ReadFlags3_006db410(lua_State* L, Flags3_006db410* out);

// One handler's frame allocator: the trace rings seen as the allocators they are.
// src: GUESS (confidence: low)
class FrameAllocator_00707290
{
public:
    // src: GUESS (confidence: low) [0x006f7b20]
    void* PushRecord(const Flags3_006db410& kRecord);

    char m_aData[0x800180];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x01893980]
extern int g_currentHandler_00668db0;
// src: GUESS (confidence: low) [0x01894600]
extern FrameAllocator_00707290 g_frameAllocators_01894600[];

// src: GUESS (confidence: low) [0x00707290]
int l_CallDeferred_00707290(lua_State* L)
{
    Flags3_006db410 msg;
    msg.m_a = true;
    msg.m_b = false;
    msg.m_c = false;
    ReadFlags3_006db410(L, &msg);
    g_frameAllocators_01894600[g_currentHandler_00668db0].PushRecord(msg);
    return 0;
}