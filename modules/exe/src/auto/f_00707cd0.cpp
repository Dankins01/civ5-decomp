// Lua binding: reads a seven-value record from the Lua arguments (ReadFromLua_006dc970), starting
// from its defaults (0, -1, 0, 0, 0, -1, -1), and posts it as a type-0x4b entry on the current
// handler's trace ring (f_006f80c0.cpp, which copies 32 bytes). Returns no values.

// c5d-cflags: -/arch:SSE2 +/arch:SSE

#include <windows.h>

// src: GUESS (confidence: low)
struct TraceEntry_00668db0
{
    // src: GUESS (confidence: low)
    int m_size;
    // src: GUESS (confidence: low)
    int m_type;
    // src: GUESS (confidence: low)
    int m_08;
    // src: GUESS (confidence: low)
    int m_0c;
};

// src: GUESS (confidence: low)
struct TraceRecord_006f80c0
{
    // src: GUESS (confidence: low)
    int m_ai[8];
};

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

    // Takes the next 0x80-byte entry from the active bank, writes its header and returns the
    // space after the header.
    // src: GUESS (confidence: low)
    void* AllocEntry(int iType)
    {
        Bank* pBank = &m_banks[m_active & 1];
        long offset = InterlockedExchangeAdd(&pBank->m_offset, 0x80);
        TraceEntry_00668db0* pEntry =
            reinterpret_cast<TraceEntry_00668db0*>(pBank->m_data + offset);
        if (pEntry != 0)
        {
            pEntry->m_size = 0x80;
            pEntry->m_type = iType;
            pEntry->m_08 = 0;
            pEntry->m_0c = 0;
        }
        return pEntry + 1;
    }

    // src: GUESS (confidence: low) [0x006f80c0]
    TraceRecord_006f80c0* Post4b_006f80c0(const TraceRecord_006f80c0& kRecord);

    // src: GUESS (confidence: low)
    Bank m_banks[2];
    // src: GUESS (confidence: low)
    int m_active;
    // src: GUESS (confidence: low)
    char m_pad800104[0x7c];
};

// src: GUESS (confidence: low) [0x01893980]
extern int g_currentHandler_00668db0;
// src: GUESS (confidence: low) [0x01894600]
extern TraceRing_00668db0 g_traceRings_00668db0[];

// src: LIB
struct lua_State;

// src: GUESS (confidence: low)
struct Record_006dc970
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
};

// src: GUESS (confidence: low) [0x006dc970]
void ReadFromLua_006dc970(lua_State* L, Record_006dc970* r);

// src: GUESS (confidence: low) [0x00707cd0]
int lPost4b_00707cd0(lua_State* L)
{
    Record_006dc970 kRecord;
    kRecord.m_00 = 0;
    kRecord.m_04 = -1;
    kRecord.m_08 = 0;
    kRecord.m_0c = 0;
    kRecord.m_10 = 0;
    kRecord.m_14 = -1;
    kRecord.m_18 = -1;
    ReadFromLua_006dc970(L, &kRecord);
    g_traceRings_00668db0[g_currentHandler_00668db0].Post4b_006f80c0(
        *reinterpret_cast<const TraceRecord_006f80c0*>(&kRecord));
    return 0;
}
