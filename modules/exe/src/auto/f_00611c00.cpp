#include "FrameAllocator_004c4620.h"

// The frame allocator, with one more of its command types (0x4).
// src: GUESS (confidence: low)
class FrameAllocator_00611c00 : public FrameAllocator_004c4620
{
public:
    // src: GUESS (confidence: low) [0x00611c00]
    FrameCommandPair16_004c4620* AllocPair();
};

FrameCommandPair16_004c4620* FrameAllocator_00611c00::AllocPair()
{
    return Alloc<FrameCommandPair16_004c4620>(0x80, 0x4);
}
