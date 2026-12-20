#include "FrameAllocator_004c4620.h"

// src: GUESS (confidence: low)
struct FrameRecord_006f6e00
{
    // src: GUESS (confidence: low)
    int m_aData[0x84];
};

// The frame allocator, with one more of its record types (0xa3).
// src: GUESS (confidence: low)
class FrameAllocator_006f6e00 : public FrameAllocator_004c4620
{
public:
    // src: GUESS (confidence: low) [0x006f6e00]
    FrameRecord_006f6e00* PushRecord(const FrameRecord_006f6e00& kRecord);
};

FrameRecord_006f6e00* FrameAllocator_006f6e00::PushRecord(const FrameRecord_006f6e00& kRecord)
{
    return PushCopy(kRecord, 0x280, 0xa3);
}
