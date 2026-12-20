#include "FrameAllocator_004c4620.h"

// src: GUESS (confidence: low)
struct FrameRecord_006f7940
{
    // src: GUESS (confidence: low)
    int m_aData[0x40];
};

// The frame allocator, with one more of its record types (0xa9).
// src: GUESS (confidence: low)
class FrameAllocator_006f7940 : public FrameAllocator_004c4620
{
public:
    // src: GUESS (confidence: low) [0x006f7940]
    FrameRecord_006f7940* PushRecord(const FrameRecord_006f7940& kRecord);
};

FrameRecord_006f7940* FrameAllocator_006f7940::PushRecord(const FrameRecord_006f7940& kRecord)
{
    return PushCopy(kRecord, 0x180, 0xa9);
}
