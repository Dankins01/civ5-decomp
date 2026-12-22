// c5d-cflags: +/Od
// src: GUESS (confidence: low) [0x02c72cdc]
extern void* g_pAllocator_007fe1a0;
// src: GUESS (confidence: low) [0x007fe1d0]
void* Allocate_007fe1a0(int iFirst, int iSecond, int iThird, int iFourth, void* pAllocator);

// src: GUESS (confidence: low) [0x007fe1a0]
void* AllocateDefault_007fe1a0(int iFirst, int iSecond, int iThird, int iFourth)
{
    return Allocate_007fe1a0(iFirst, iSecond, iThird, iFourth, g_pAllocator_007fe1a0);
}
