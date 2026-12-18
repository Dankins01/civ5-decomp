// c5d-cflags: -/O2 -/Ob1 +/Od   (this part of the exe was built unoptimised)
// Frees the list pool's and the item pool's blocks.

// src: GUESS (confidence: low)
struct Pool_00809df0;

// src: GUESS (confidence: low) [0x02c72d00]
extern Pool_00809df0* g_pListPool_02c72d00;
// src: GUESS (confidence: low) [0x02c72d04]
extern Pool_00809df0* g_pItemPool_02c72d04;

// src: GUESS (confidence: low) [0x00809dd0]
void FreeBlockAt_00809dd0(unsigned int* pBlock);

// src: GUESS (confidence: low) [0x0080a970]
int FreePools_0080a970()
{
    FreeBlockAt_00809dd0((unsigned int*)&g_pListPool_02c72d00);
    FreeBlockAt_00809dd0((unsigned int*)&g_pItemPool_02c72d04);
    return 0;
}
