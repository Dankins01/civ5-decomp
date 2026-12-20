#include "FrameAllocator_004c4620.h"

// The frame allocator, with one more of its command types (0xd).
// src: GUESS (confidence: low)
class FrameAllocator_0060bc10 : public FrameAllocator_004c4620
{
public:
    // src: GUESS (confidence: low) [0x0060bc10]
    FrameCommandPair16_004c4620* AllocPair();
};

FrameCommandPair16_004c4620* FrameAllocator_0060bc10::AllocPair()
{
    return Alloc<FrameCommandPair16_004c4620>(0x80, 0xd);
}
