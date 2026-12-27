// Allocates memory that belongs to an arena.

// src: GUESS (confidence: medium)
struct Arena_009032c0;
// src: GUESS (confidence: medium) [0x009032c0]
void* AllocateFromArena_009032c0(Arena_009032c0* pkArena, int iSize);

// src: GUESS (confidence: medium) [0x0091f890]
void* ArenaAllocate_0091f890(Arena_009032c0* pkArena, int iSize)
{
    return AllocateFromArena_009032c0(pkArena, iSize);
}
