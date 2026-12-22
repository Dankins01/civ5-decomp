// c5d-cflags: -/GL -/EHsc
// Reserves a 0x100-byte record of type 0x59 in the active bank of a trace ring and builds the
// record's object in it (as AllocTrace_004972f0 does for another type).
#include <new>

extern "C" {
// src: LIB
__declspec(dllimport) long __stdcall InterlockedExchangeAdd(volatile long* Addend, long Value);
}

// src: GUESS (confidence: low)
struct TraceEntry_00763b40
{
    int m_size;  // src: GUESS (confidence: low)
    int m_type;  // src: GUESS (confidence: low)
    int m_08;    // src: GUESS (confidence: low)
    int m_0c;    // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class F006e9d00
{
public:
    // src: GUESS (confidence: low) [0x006e9d00]
    F006e9d00();
};

// src: GUESS (confidence: low)
struct TraceRing_00763b40
{
    // src: GUESS (confidence: low) [0x00763b40]
    F006e9d00* NewRecord59();

    // src: GUESS (confidence: low)
    struct Bank
    {
        volatile long m_offset;  // src: GUESS (confidence: low)
        char m_pad[0x7c];
        char m_data[0x400000];   // src: GUESS (confidence: low)
    } m_banks[2];
    // src: GUESS (confidence: low)
    int m_active;
};

F006e9d00* TraceRing_00763b40::NewRecord59()
{
    Bank* bank = &m_banks[m_active & 1];
    long off = InterlockedExchangeAdd(&bank->m_offset, 0x100);
    TraceEntry_00763b40* entry = (TraceEntry_00763b40*)(bank->m_data + off);
    if (entry != 0)
    {
        entry->m_size = 0x100;
        entry->m_type = 0x59;
        entry->m_08 = 0;
        entry->m_0c = 0;
    }
    F006e9d00* pRecord = (F006e9d00*)(entry + 1);
    if (pRecord != 0)
    {
        new (pRecord) F006e9d00;
        return pRecord;
    }
    return 0;
}