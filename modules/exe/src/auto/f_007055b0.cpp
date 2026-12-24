#include "MessageHandlers.h"

// Reads one argument from Lua and puts it as a record in the current context's frame allocator.
struct lua_State; // src: LIB

// src: GUESS (confidence: low) [0x006dbe10]
void ReadBool_006dbe10(lua_State* L, bool* pValue);

// src: GUESS (confidence: low)
struct FrameRecord_006f6ec0;

// src: GUESS (confidence: low)
class FrameAllocator_006f6ec0
{
public:
    // src: GUESS (confidence: low) [0x006f6ec0]
    FrameRecord_006f6ec0* PushRecord(const FrameRecord_006f6ec0& kRecord);
};

// src: GUESS (confidence: low)
struct TraceRing_00668db0
{
    // src: GUESS (confidence: low)
    char m_acData[0x800180];
};
// src: GUESS (confidence: low) [0x01894600]
extern TraceRing_00668db0 g_traceRings_00668db0[];

// src: GUESS (confidence: low) [0x007055b0]
int l_QueueCall_007055b0(lua_State* L)
{
    bool bValue;
    ReadBool_006dbe10(L, &bValue);
    reinterpret_cast<FrameAllocator_006f6ec0*>(&g_traceRings_00668db0[g_kMessageHandlers_01893980.m_iCurrent])->PushRecord(
        reinterpret_cast<const FrameRecord_006f6ec0&>(bValue));
    return 0;
}
