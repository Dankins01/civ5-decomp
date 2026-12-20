#include "FrameAllocator_004c4620.h"

// src: GUESS (confidence: low)
struct FrameRecord_006f6e60
{
    // src: GUESS (confidence: low)
    int m_aData[0x64];
};

// The frame allocator, with one more of its record types (0x51).
// src: GUESS (confidence: low)
class FrameAllocator_006f6e60 : public FrameAllocator_004c4620
{
public:
    // src: GUESS (confidence: low) [0x006f6e60]
    FrameRecord_006f6e60* PushRecord(const FrameRecord_006f6e60& kRecord);
};

FrameRecord_006f6e60* FrameAllocator_006f6e60::PushRecord(const FrameRecord_006f6e60& kRecord)
{
    return PushCopy(kRecord, 0x200, 0x51);
}
