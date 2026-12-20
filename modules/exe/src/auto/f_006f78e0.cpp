#include "FrameAllocator_004c4620.h"

// src: GUESS (confidence: low)
struct FrameRecord_006f78e0
{
    // src: GUESS (confidence: low)
    int m_aData[0x44];
};

// The frame allocator, with one more of its record types (0x9b).
// src: GUESS (confidence: low)
class FrameAllocator_006f78e0 : public FrameAllocator_004c4620
{
public:
    // src: GUESS (confidence: low) [0x006f78e0]
    FrameRecord_006f78e0* PushRecord(const FrameRecord_006f78e0& kRecord);
};

FrameRecord_006f78e0* FrameAllocator_006f78e0::PushRecord(const FrameRecord_006f78e0& kRecord)
{
    return PushCopy(kRecord, 0x180, 0x9b);
}
