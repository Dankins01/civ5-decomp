#include "MessageHandlers.h"

// c5d-cflags: -/GL

// Lua binding: posts a type-0x4a trace entry from values read from the Lua arguments on the current
// handler's trace ring.

// src: GUESS (confidence: low)
struct lua_State;

// The record the ring's post copies (48 bytes); only named here.
// src: GUESS (confidence: low)
struct TraceRecord_006f8060;

// src: GUESS (confidence: low)
struct TraceRing_00668db0
{
    // src: GUESS (confidence: low)
    struct Bank
    {
        // src: GUESS (confidence: low)
        long m_offset;
        // src: GUESS (confidence: low)
        char m_pad[0x7c];
        // src: GUESS (confidence: low)
        char m_data[0x400000];
    };

    // src: GUESS (confidence: low) [0x006f8060]
    TraceRecord_006f8060* Post4a_006f8060(const TraceRecord_006f8060& kRecord);

    // src: GUESS (confidence: low)
    Bank m_banks[2];
    // src: GUESS (confidence: low)
    int m_active;
    // src: GUESS (confidence: low)
    char m_pad800104[0x7c];
};

// src: GUESS (confidence: low) [0x01894600]
extern TraceRing_00668db0 g_traceRings_00668db0[];

// src: GUESS (confidence: low)
struct Record_006dc890
{
    // src: GUESS (confidence: low)
    int m_00;
    // src: GUESS (confidence: low)
    int m_04;
    // src: GUESS (confidence: low)
    int m_08;
    // src: GUESS (confidence: low)
    int m_0c;
    // src: GUESS (confidence: low)
    int m_10;
    // src: GUESS (confidence: low)
    int m_14;
    // src: GUESS (confidence: low)
    int m_18;
    // src: GUESS (confidence: low)
    int m_1c;
    // src: GUESS (confidence: low)
    int m_20;
    // src: GUESS (confidence: low)
    int m_24;
    // src: GUESS (confidence: low)
    int m_28;
    // src: GUESS (confidence: low)
    int m_2c;
};

// src: GUESS (confidence: low) [0x006dc890]
void ReadFromLua_006dc890(lua_State* L, Record_006dc890* r);

// src: GUESS (confidence: low) [0x00707bf0]
int l_Call_00707bf0(lua_State* L)
{
    Record_006dc890 msg;
    msg.m_00 = 0;
    msg.m_04 = -1;
    msg.m_08 = 0;
    msg.m_0c = 0;
    msg.m_10 = 0;
    msg.m_14 = -1;
    msg.m_18 = 0;
    msg.m_1c = -1;
    msg.m_20 = 0;
    msg.m_24 = 0;
    msg.m_28 = 0;
    msg.m_2c = -1;
    ReadFromLua_006dc890(L, &msg);
    // The local and the post's record are the same 48 bytes under two names; the cast passes one as
    // the other.
    g_traceRings_00668db0[g_kMessageHandlers_01893980.m_iCurrent].Post4a_006f8060(
        reinterpret_cast<const TraceRecord_006f8060&>(msg));
    return 0;
}
