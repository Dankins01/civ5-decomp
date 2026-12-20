// c5d-cflags: -/arch:SSE2 +/arch:SSE
#include "FrameAllocator_004c4620.h"

// src: GUESS (confidence: low)
struct FrameRecord_006f6ec0
{
    // src: GUESS (confidence: low)
    int m_aData[4];
};

// The frame allocator, with one more of its record types (0xa4).
// src: GUESS (confidence: low)
class FrameAllocator_006f6ec0 : public FrameAllocator_004c4620
{
public:
    // src: GUESS (confidence: low) [0x006f6ec0]
    FrameRecord_006f6ec0* PushRecord(const FrameRecord_006f6ec0& kRecord);
};

FrameRecord_006f6ec0* FrameAllocator_006f6ec0::PushRecord(const FrameRecord_006f6ec0& kRecord)
{
    return PushCopy(kRecord, 0x80, 0xa4);
}
