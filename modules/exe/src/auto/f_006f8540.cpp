// c5d-cflags: -/arch:SSE2 +/arch:SSE
#include "FrameAllocator_004c4620.h"

// src: GUESS (confidence: low)
struct FrameRecord_006f8540
{
    // src: GUESS (confidence: low)
    int m_aData[4];
};

// The frame allocator, with one more of its record types (0x5b).
// src: GUESS (confidence: low)
class FrameAllocator_006f8540 : public FrameAllocator_004c4620
{
public:
    // src: GUESS (confidence: low) [0x006f8540]
    FrameRecord_006f8540* PushRecord(const FrameRecord_006f8540& kRecord);
};

FrameRecord_006f8540* FrameAllocator_006f8540::PushRecord(const FrameRecord_006f8540& kRecord)
{
    return PushCopy(kRecord, 0x80, 0x5b);
}
