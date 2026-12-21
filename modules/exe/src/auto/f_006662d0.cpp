// c5d-cflags: -/GL -/EHsc
// Reserves a 0x80-byte record of type 4f in the active bank of a trace ring and builds the
// record's object in it (as NewRecord59 in f_00763b40.cpp does for another type).
#include <new>

extern "C" {
// src: LIB
__declspec(dllimport) long __stdcall InterlockedExchangeAdd(volatile long* Addend, long Value);
}

// src: GUESS (confidence: low)
struct TraceEntry_006662d0
{
    int m_size;  // src: GUESS (confidence: low)
    int m_type;  // src: GUESS (confidence: low)
    int m_08;    // src: GUESS (confidence: low)
    int m_0c;    // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Payload_006662d0
{
    Payload_006662d0()
        : m_i00(0), m_i04(0), m_i08(0), m_fX(0.0f), m_fY(0.0f), m_fZ(0.0f), m_b1c(true), m_b1d(false),
          m_b1e(true)
    {
    }

    int m_i00;   // src: GUESS (confidence: low)
    int m_i04;   // src: GUESS (confidence: low)
    int m_i08;   // src: GUESS (confidence: low)
    float m_fX;  // +0x0c, src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fZ;  // src: GUESS (confidence: low)
    int m_i18;   // src: GUESS (confidence: low)
    bool m_b1c;  // src: GUESS (confidence: low)
    bool m_b1d;  // src: GUESS (confidence: low)
    bool m_b1e;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct TraceRing_006662d0
{
    // src: GUESS (confidence: low) [0x006662d0]
    Payload_006662d0* NewRecord4f();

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

Payload_006662d0* TraceRing_006662d0::NewRecord4f()
{
    Bank* bank = &m_banks[m_active & 1];
    long off = InterlockedExchangeAdd(&bank->m_offset, 0x80);
    TraceEntry_006662d0* entry = (TraceEntry_006662d0*)(bank->m_data + off);
    if (entry != 0)
    {
        entry->m_size = 0x80;
        entry->m_type = 0x4f;
        entry->m_08 = 0;
        entry->m_0c = 0;
    }
    return new (entry + 1) Payload_006662d0;
}
