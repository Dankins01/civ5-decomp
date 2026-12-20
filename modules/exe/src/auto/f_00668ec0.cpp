#include "FrameAllocator_004c4620.h"

// The frame allocator, with one more of its command types (0x57).
// src: GUESS (confidence: low)
class FrameAllocator_00668ec0 : public FrameAllocator_004c4620
{
public:
    // src: GUESS (confidence: low) [0x00668ec0]
    FrameCommandPair16_004c4620* AllocPair();
};

FrameCommandPair16_004c4620* FrameAllocator_00668ec0::AllocPair()
{
    return Alloc<FrameCommandPair16_004c4620>(0x80, 0x57);
}
