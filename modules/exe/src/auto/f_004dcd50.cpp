// c5d-cflags: -/GL -/EHsc
// Reserves a 0x80-byte record of type 15 in the active bank of a trace ring and builds the
// record's object in it (as NewRecord59 in f_00763b40.cpp does for another type).
#include <new>

extern "C" {
// src: LIB
__declspec(dllimport) long __stdcall InterlockedExchangeAdd(volatile long* Addend, long Value);
}

// src: GUESS (confidence: low)
struct TraceEntry_004dcd50
{
    int m_size;  // src: GUESS (confidence: low)
    int m_type;  // src: GUESS (confidence: low)
    int m_08;    // src: GUESS (confidence: low)
    int m_0c;    // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Payload_004dcd50
{
    Payload_004dcd50()
        : m_i00(-1), m_f04(-1.0f), m_f08(-1.0f), m_i0c(0), m_f10(-1.0f), m_f14(-1.0f), m_f18(-1.0f),
          m_i1c(-1), m_i20(-1), m_c24(-1)
    {
    }

    int m_i00;    // src: GUESS (confidence: low)
    float m_f04;  // src: GUESS (confidence: low)
    float m_f08;  // src: GUESS (confidence: low)
    int m_i0c;    // src: GUESS (confidence: low)
    float m_f10;  // src: GUESS (confidence: low)
    float m_f14;  // src: GUESS (confidence: low)
    float m_f18;  // src: GUESS (confidence: low)
    int m_i1c;    // src: GUESS (confidence: low)
    int m_i20;    // src: GUESS (confidence: low)
    char m_c24;   // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct TraceRing_004dcd50
{
    // src: GUESS (confidence: low) [0x004dcd50]
    Payload_004dcd50* NewRecord15();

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

Payload_004dcd50* TraceRing_004dcd50::NewRecord15()
{
    Bank* bank = &m_banks[m_active & 1];
    long off = InterlockedExchangeAdd(&bank->m_offset, 0x80);
    TraceEntry_004dcd50* entry = (TraceEntry_004dcd50*)(bank->m_data + off);
    if (entry != 0)
    {
        entry->m_size = 0x80;
        entry->m_type = 0x15;
        entry->m_08 = 0;
        entry->m_0c = 0;
    }
    return new (entry + 1) Payload_004dcd50;
}
