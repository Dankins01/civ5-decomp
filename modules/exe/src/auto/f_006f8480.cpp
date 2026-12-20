#include "FrameAllocator_004c4620.h"

// src: GUESS (confidence: low)
struct FrameRecord_006f8480
{
    // src: GUESS (confidence: low)
    int m_aData[0x20];
};

// The frame allocator, with one more of its record types (0x59).
// src: GUESS (confidence: low)
class FrameAllocator_006f8480 : public FrameAllocator_004c4620
{
public:
    // src: GUESS (confidence: low) [0x006f8480]
    FrameRecord_006f8480* PushRecord(const FrameRecord_006f8480& kRecord);
};

FrameRecord_006f8480* FrameAllocator_006f8480::PushRecord(const FrameRecord_006f8480& kRecord)
{
    return PushCopy(kRecord, 0x100, 0x59);
}
