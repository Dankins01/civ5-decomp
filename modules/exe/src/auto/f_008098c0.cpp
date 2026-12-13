// c5d-cflags: -/O2 -/Ob1 +/Od
#include <string.h>

// Frees a block from AllocBlock_008a35a0: checks its guard words, then clears the in-use bit.
// src: GUESS (confidence: medium) [0x008098c0]
void FreeBlock_008098c0(unsigned int p)
{
    if (p != 0)
    {
        int result;
        char copy[0x20];
        unsigned int v;
        if (*(unsigned int*)(p + *(int*)(p - 0x10)) == *(unsigned int*)(p - 8)
            && *(unsigned int*)(p + *(int*)(p - 0x10) + 4) == *(unsigned int*)(p - 0xc))
            result = 1;
        else
            result = 0;
        if (result == 0)
        {
            memcpy(copy, (void*)p, 0x20);
        }
        else
        {
            v = *(unsigned int*)(p - 8);
            v = v - *(unsigned int*)(v + 0xc);
            *(unsigned int*)v = *(unsigned int*)v & 0x7fffffff;
        }
    }
}
