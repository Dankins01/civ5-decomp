#include "FrameAllocator_004c4620.h"

// The frame allocator, with one more of its command types (0x10).
// src: GUESS (confidence: low)
class FrameAllocator_005fcc60 : public FrameAllocator_004c4620
{
public:
    // src: GUESS (confidence: low) [0x005fcc60]
    FrameCommandPair16_004c4620* AllocPair();
};

FrameCommandPair16_004c4620* FrameAllocator_005fcc60::AllocPair()
{
    return Alloc<FrameCommandPair16_004c4620>(0x80, 0x10);
}
