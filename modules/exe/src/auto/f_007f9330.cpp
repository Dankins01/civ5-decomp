// c5d-cflags: +/Od
// src: GUESS (confidence: low) [0x02c72cdc]
extern void* g_pAllocator_007f9330;
// src: GUESS (confidence: low) [0x007f9350]
void* Allocate_007f9330(int iFirst, int iSecond, int iThird, void* pAllocator);

// src: GUESS (confidence: low) [0x007f9330]
void* AllocateDefault_007f9330(int iFirst, int iSecond, int iThird)
{
    return Allocate_007f9330(iFirst, iSecond, iThird, g_pAllocator_007f9330);
}
