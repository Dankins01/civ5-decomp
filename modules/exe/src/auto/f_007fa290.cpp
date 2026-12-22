// c5d-cflags: +/Od
// src: GUESS (confidence: low) [0x02c72cdc]
extern void* g_pAllocator_007fa290;
// src: GUESS (confidence: low) [0x007fa2c0]
void* Allocate_007fa290(int iFirst, int iSecond, int iThird, int iFourth, void* pAllocator);

// src: GUESS (confidence: low) [0x007fa290]
void* AllocateDefault_007fa290(int iFirst, int iSecond, int iThird, int iFourth)
{
    return Allocate_007fa290(iFirst, iSecond, iThird, iFourth, g_pAllocator_007fa290);
}
