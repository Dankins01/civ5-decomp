// c5d-cflags: -/GL
#include "LuaApi.h"
#include "MessageHandlers.h"

// Reads a record from the Lua arguments and puts it in the current context's frame allocator.
// The record; what the floats and the flags mean is not known.
// src: GUESS (confidence: low)
struct Position_006dc690
{
    // src: GUESS (confidence: low)
    int m_iX;
    // src: GUESS (confidence: low)
    int m_iY;
    // src: GUESS (confidence: low)
    int m_iZ;
};
// src: GUESS (confidence: low)
struct LuaRecord_006dc690
{
    // src: GUESS (confidence: low)
    LuaRecord_006dc690()
    {
        m_kPosition.m_iX = 0;
        m_kPosition.m_iY = 0;
        m_kPosition.m_iZ = 0;
        m_f0c = 0.0f;
        m_f10 = 0.0f;
        m_f14 = 0.0f;
        m_bFlag = true;
        m_b1d = false;
        m_b1e = true;
    }

    // src: GUESS (confidence: low)
    Position_006dc690 m_kPosition;
    // src: GUESS (confidence: low)
    float m_f0c;
    // src: GUESS (confidence: low)
    float m_f10;
    // src: GUESS (confidence: low)
    float m_f14;
    // src: GUESS (confidence: low)
    int m_iValue;
    // src: GUESS (confidence: low)
    bool m_bFlag;
    // src: GUESS (confidence: low)
    bool m_b1d;
    // src: GUESS (confidence: low)
    bool m_b1e;
};
// src: GUESS (confidence: low) [0x006dc690]
void ReadLuaRecord_006dc690(lua_State* L, LuaRecord_006dc690* pOut);

// src: GUESS (confidence: low)
struct FrameRecord_006f81e0;

// src: GUESS (confidence: low)
class FrameAllocator_006f81e0
{
public:
    // src: GUESS (confidence: low) [0x006f81e0]
    FrameRecord_006f81e0* PushRecord(const FrameRecord_006f81e0& kRecord);
};

// src: GUESS (confidence: low)
struct TraceRing_00668db0
{
    // src: GUESS (confidence: low)
    char m_acData[0x800180];
};
// src: GUESS (confidence: low) [0x01894600]
extern TraceRing_00668db0 g_traceRings_00668db0[];

// src: GUESS (confidence: low) [0x00707e90]
int l_QueueCall_00707e90(lua_State* L)
{
    LuaRecord_006dc690 kRecord;
    ReadLuaRecord_006dc690(L, &kRecord);
    reinterpret_cast<FrameAllocator_006f81e0*>(&g_traceRings_00668db0[g_kMessageHandlers_01893980.m_iCurrent])->PushRecord(
        reinterpret_cast<const FrameRecord_006f81e0&>(kRecord));
    return 0;
}
