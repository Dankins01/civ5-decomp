// Reserves a 0x200-byte entry of type 0x3f in the current handler's trace ring and returns
// the space after its 16-byte header (same pattern as the other trace ring allocators, e.g.
// f_004b0410.cpp).

extern "C" {
// src: LIB
__declspec(dllimport) long __stdcall InterlockedExchangeAdd(long* Addend, long Value);
}

// src: GUESS (confidence: low)
struct TraceEntry_00668db0 {
    int m_size;
    int m_type;
    int m_08;
    int m_0c;
};

// src: GUESS (confidence: low)
struct TraceRing_00668db0 {
    // src: GUESS (confidence: low)
    struct Bank {
        // src: GUESS (confidence: low)
        long m_offset;
        char m_pad[0x7c];
        // src: GUESS (confidence: low)
        char m_data[0x400000];
    };
    // src: GUESS (confidence: low)
    Bank m_banks[2];
    // src: GUESS (confidence: low)
    int m_active;
    char m_pad800104[0x7c];
};

// src: GUESS (confidence: low) [0x01893980]
extern int g_currentHandler_00668db0;
// src: GUESS (confidence: low) [0x01894600]
extern TraceRing_00668db0 g_traceRings_00668db0[];

// src: GUESS (confidence: medium) [0x00650f00]
void* AllocTrace_00650f00() {
    TraceRing_00668db0* ring = &g_traceRings_00668db0[g_currentHandler_00668db0];
    TraceRing_00668db0::Bank* bank = &ring->m_banks[ring->m_active & 1];
    long off = InterlockedExchangeAdd(&bank->m_offset, 0x200);
    TraceEntry_00668db0* entry = (TraceEntry_00668db0*)(bank->m_data + off);
    if (entry != 0) {
        entry->m_size = 0x200;
        entry->m_type = 0x3f;
        entry->m_08 = 0;
        entry->m_0c = 0;
    }
    return entry + 1;
}
