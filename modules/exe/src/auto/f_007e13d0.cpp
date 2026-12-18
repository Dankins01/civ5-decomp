// Advances the given cursor by a fixed step (0x620).

// The cursor from f_00835e70.cpp; its fields are not needed here.
// src: GUESS (confidence: low) [0x00835e70]
struct Unk_00835e70;

// src: GUESS (confidence: high) [0x00835e70]
unsigned int __stdcall Advance_00835e70(Unk_00835e70* s, unsigned int step);

// src: GUESS (confidence: low) [0x007e13d0]
unsigned int __stdcall Advance620_007e13d0(Unk_00835e70* s)
{
    return Advance_00835e70(s, 0x620);
}
