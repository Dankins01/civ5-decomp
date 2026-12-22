// Trace-ring post: takes a 0x80-byte entry from the ring's active bank, writes its header
// (size, type 0x4a) and copies the 48-byte record after it.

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
struct TraceRecord_006f8060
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

    // src: GUESS (confidence: low) [0x006f8060]
    TraceRecord_006f8060* Post4a_006f8060(const TraceRecord_006f8060& kRecord);

    // src: GUESS (confidence: low)
    Bank m_banks[2];
    // src: GUESS (confidence: low)
    int m_active;
    // src: GUESS (confidence: low)
    char m_pad800104[0x7c];
};

TraceRecord_006f8060* TraceRing_00668db0::Post4a_006f8060(
    const TraceRecord_006f8060& kRecord)
{
    TraceRecord_006f8060* pData = static_cast<TraceRecord_006f8060*>(AllocEntry(0x4a));
    *pData = kRecord;
    return pData;
}
