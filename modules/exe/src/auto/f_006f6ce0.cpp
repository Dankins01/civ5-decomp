// c5d-cflags: -/arch:SSE2 +/arch:SSE
#include "FrameAllocator_004c4620.h"

// src: GUESS (confidence: low)
struct FrameRecord_006f6ce0
{
    // src: GUESS (confidence: low)
    int m_aData[4];
};

// The frame allocator, with one more of its record types (0x9f).
// src: GUESS (confidence: low)
class FrameAllocator_006f6ce0 : public FrameAllocator_004c4620
{
public:
    // src: GUESS (confidence: low) [0x006f6ce0]
    FrameRecord_006f6ce0* PushRecord(const FrameRecord_006f6ce0& kRecord);
};

FrameRecord_006f6ce0* FrameAllocator_006f6ce0::PushRecord(const FrameRecord_006f6ce0& kRecord)
{
    return PushCopy(kRecord, 0x80, 0x9f);
}
