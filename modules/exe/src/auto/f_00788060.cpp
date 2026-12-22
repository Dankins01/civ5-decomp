// c5d-cflags: -/GL -/EHsc
// Reserves a 0x80-byte record of type 19 in the active bank of a trace ring and builds the
// record's object in it (as NewRecord59 in f_00763b40.cpp does for another type).
#include <new>

extern "C" {
// src: LIB
__declspec(dllimport) long __stdcall InterlockedExchangeAdd(volatile long* Addend, long Value);
}

// src: GUESS (confidence: low)
struct TraceEntry_00788060
{
    int m_size;  // src: GUESS (confidence: low)
    int m_type;  // src: GUESS (confidence: low)
    int m_08;    // src: GUESS (confidence: low)
    int m_0c;    // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Payload_00788060
{
    Payload_00788060()
        : m_f00(0.0f), m_f04(0.0f), m_f08(0.0f), m_f0c(0.0f), m_f10(0.0f), m_f14(0.0f), m_f18(0.0f),
          m_f1c(0.0f), m_f20(0.0f)
    {
    }

    float m_f00;  // src: GUESS (confidence: low)
    float m_f04;  // src: GUESS (confidence: low)
    float m_f08;  // src: GUESS (confidence: low)
    float m_f0c;  // src: GUESS (confidence: low)
    float m_f10;  // src: GUESS (confidence: low)
    float m_f14;  // src: GUESS (confidence: low)
    float m_f18;  // src: GUESS (confidence: low)
    float m_f1c;  // src: GUESS (confidence: low)
    float m_f20;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct TraceRing_00788060
{
    // src: GUESS (confidence: low) [0x00788060]
    Payload_00788060* NewRecord19();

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

Payload_00788060* TraceRing_00788060::NewRecord19()
{
    Bank* bank = &m_banks[m_active & 1];
    long off = InterlockedExchangeAdd(&bank->m_offset, 0x80);
    TraceEntry_00788060* entry = (TraceEntry_00788060*)(bank->m_data + off);
    if (entry != 0)
    {
        entry->m_size = 0x80;
        entry->m_type = 0x19;
        entry->m_08 = 0;
        entry->m_0c = 0;
    }
    return new (entry + 1) Payload_00788060;
}
