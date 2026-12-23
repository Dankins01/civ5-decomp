// Queues a frame command with kind 2 in the current handler's trace ring and marks the object
// as needing an update. Both arguments are unused.
#include "FrameAllocator_004c4620.h"

// src: GUESS (confidence: low)
struct TraceRing_00668db0 {
    struct Bank {
        volatile long m_offset;
        char m_pad[0x7c];
        char m_data[0x400000];
    } m_banks[2];
    int m_active;
    char m_pad800104[0x7c];
};

// src: GUESS (confidence: low) [0x01893980]
extern int g_currentHandler_00668db0;
// src: GUESS (confidence: low) [0x01894600]
extern TraceRing_00668db0 g_traceRings_00668db0[];

// src: GUESS (confidence: low)
class Owner_004bcc40
{
public:
    // src: GUESS (confidence: low) [0x004bcca0]
    void PostCommand2(int iUnused1, int iUnused2);

    char m_ac00[0xb65];
    // src: GUESS (confidence: low)
    bool m_bDirty;  // +0xb65
};

void Owner_004bcc40::PostCommand2(int /*iUnused1*/, int /*iUnused2*/)
{
    reinterpret_cast<FrameAllocator_004c4620*>(&g_traceRings_00668db0[g_currentHandler_00668db0])->AllocCommandC()->m_iKind = 2;
    m_bDirty = true;
}
