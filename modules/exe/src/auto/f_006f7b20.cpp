// c5d-cflags: -/arch:SSE2 +/arch:SSE
#include "FrameAllocator_004c4620.h"

// src: GUESS (confidence: low)
struct FrameRecord_006f7b20
{
    // src: GUESS (confidence: low)
    int m_aData[4];
};

// The frame allocator, with one more of its record types (0x18).
// src: GUESS (confidence: low)
class FrameAllocator_006f7b20 : public FrameAllocator_004c4620
{
public:
    // src: GUESS (confidence: low) [0x006f7b20]
    FrameRecord_006f7b20* PushRecord(const FrameRecord_006f7b20& kRecord);
};

FrameRecord_006f7b20* FrameAllocator_006f7b20::PushRecord(const FrameRecord_006f7b20& kRecord)
{
    return PushCopy(kRecord, 0x80, 0x18);
}
