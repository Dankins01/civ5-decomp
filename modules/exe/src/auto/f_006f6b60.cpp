// c5d-cflags: -/arch:SSE2 +/arch:SSE
#include "FrameAllocator_004c4620.h"

// src: GUESS (confidence: low)
struct FrameRecord_006f6b60
{
    // src: GUESS (confidence: low)
    int m_aData[4];
};

// The frame allocator, with one more of its record types (0x81).
// src: GUESS (confidence: low)
class FrameAllocator_006f6b60 : public FrameAllocator_004c4620
{
public:
    // src: GUESS (confidence: low) [0x006f6b60]
    FrameRecord_006f6b60* PushRecord(const FrameRecord_006f6b60& kRecord);
};

FrameRecord_006f6b60* FrameAllocator_006f6b60::PushRecord(const FrameRecord_006f6b60& kRecord)
{
    return PushCopy(kRecord, 0x80, 0x81);
}
