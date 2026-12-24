#include "LuaApi.h"
#include "MessageHandlers.h"

// Reads a message from Lua and puts it as a record in the current context's frame allocator.
// src: GUESS (confidence: low)
struct Unk_0042f810
{
    // src: GUESS (confidence: low)
    short m_f00;
    // src: GUESS (confidence: low)
    short m_f02;
    // src: GUESS (confidence: low)
    int m_f04;
    // src: GUESS (confidence: low)
    int m_f08;
};
// src: GUESS (confidence: low) [0x006db940]
void ReadData_0042f810(lua_State* L, Unk_0042f810* pMessage);

// src: GUESS (confidence: low)
struct FrameRecord_006f83c0;

// src: GUESS (confidence: low)
class FrameAllocator_006f83c0
{
public:
    // src: GUESS (confidence: low) [0x006f83c0]
    FrameRecord_006f83c0* PushRecord(const FrameRecord_006f83c0& kRecord);
};

// src: GUESS (confidence: low)
struct TraceRing_00668db0
{
    // src: GUESS (confidence: low)
    char m_acData[0x800180];
};
// src: GUESS (confidence: low) [0x01894600]
extern TraceRing_00668db0 g_traceRings_00668db0[];

// src: GUESS (confidence: low) [0x007081b0]
int l_QueueCall_007081b0(lua_State* L)
{
    Unk_0042f810 kMessage;
    kMessage.m_f00 = 0;
    kMessage.m_f02 = 0;
    ReadData_0042f810(L, &kMessage);
    reinterpret_cast<FrameAllocator_006f83c0*>(&g_traceRings_00668db0[g_kMessageHandlers_01893980.m_iCurrent])->PushRecord(
        reinterpret_cast<const FrameRecord_006f83c0&>(kMessage));
    return 0;
}
