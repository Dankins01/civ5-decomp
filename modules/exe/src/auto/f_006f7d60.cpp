#include "FrameAllocator_004c4620.h"

// src: GUESS (confidence: low)
struct FrameRecord_006f7d60
{
    // src: GUESS (confidence: low)
    int m_aData[0x80];
};

// The frame allocator, with one more of its record types (0x42).
// src: GUESS (confidence: low)
class FrameAllocator_006f7d60 : public FrameAllocator_004c4620
{
public:
    // src: GUESS (confidence: low) [0x006f7d60]
    FrameRecord_006f7d60* PushRecord(const FrameRecord_006f7d60& kRecord);
};

FrameRecord_006f7d60* FrameAllocator_006f7d60::PushRecord(const FrameRecord_006f7d60& kRecord)
{
    return PushCopy(kRecord, 0x280, 0x42);
}
