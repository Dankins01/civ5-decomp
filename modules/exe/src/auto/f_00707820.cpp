#include "MessageHandlers.h"

// Lua binding: posts a type-0x45 trace entry from values read from the Lua arguments on the current
// handler's trace ring.

// src: GUESS (confidence: low)
struct lua_State;

// The record the ring's post copies (32 bytes); only named here.
// src: GUESS (confidence: low)
struct TraceRecord_006f7e80;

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

    // src: GUESS (confidence: low) [0x006f7e80]
    TraceRecord_006f7e80* Post45_006f7e80(const TraceRecord_006f7e80& kRecord);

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
struct Record_006dca10
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    int m_i04;
    // src: GUESS (confidence: low)
    int m_i08;
    // src: GUESS (confidence: low)
    int m_i0c;
    // src: GUESS (confidence: low)
    int m_i10;
    // src: GUESS (confidence: low)
    int m_i14;
};

// src: GUESS (confidence: low) [0x006dca10]
void ReadLuaRecord_006dca10(lua_State* L, Record_006dca10* out);

// src: GUESS (confidence: low) [0x00707820]
int l_Call_00707820(lua_State* L)
{
    Record_006dca10 msg;
    msg.m_i00 = 0;
    msg.m_i04 = -1;
    msg.m_i08 = 0;
    msg.m_i0c = 0;
    msg.m_i10 = 0;
    msg.m_i14 = -1;
    ReadLuaRecord_006dca10(L, &msg);
    // The original passes this 24-byte local where a 32-byte record is read, so the post copies 8
    // bytes from past its end (the game does this too); the cast keeps that.
    g_traceRings_00668db0[g_kMessageHandlers_01893980.m_iCurrent].Post45_006f7e80(
        reinterpret_cast<const TraceRecord_006f7e80&>(msg));
    return 0;
}
