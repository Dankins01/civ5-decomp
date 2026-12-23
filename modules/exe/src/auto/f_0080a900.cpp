// c5d-cflags: -/O2 -/Ob1 +/Od
// (This part of the exe was built unoptimised.)
// Makes the linked lists' two pools, for the lists and for their nodes; -1 when either fails.

// src: GUESS (confidence: low)
struct PoolHeader_00809bc0;

// src: GUESS (confidence: low) [0x00809d50]
int CreatePool_00809d50(PoolHeader_00809bc0** ppOut, int iUnused, int iCount, int iItemSize);

// src: GUESS (confidence: low)
struct Pool_00809df0;
// src: GUESS (confidence: low) [0x02c72d00]
extern Pool_00809df0* g_pListPool_02c72d00;
// src: GUESS (confidence: low) [0x02c72d04]
extern Pool_00809df0* g_pItemPool_02c72d04;
// src: GUESS (confidence: low) [0x02c72d08]
extern int g_stackCount_02de1e78;

// The pools' names, "frkLL" and "frkLLNode".
// src: EXE [0x00b2fd08]
extern const char g_szListPool_00b2fd08[];
// src: EXE [0x00b2fd10]
extern const char g_szNodePool_00b2fd10[];

// src: GUESS (confidence: low) [0x0080a900]
int CreatePools_0080a900(int iLists, int iNodes)
{
    CreatePool_00809d50((PoolHeader_00809bc0**)&g_pListPool_02c72d00, (int)g_szListPool_00b2fd08, iLists, 0x138);
    if (g_pListPool_02c72d00 == 0)
        return -1;
    CreatePool_00809d50((PoolHeader_00809bc0**)&g_pItemPool_02c72d04, (int)g_szNodePool_00b2fd10, iNodes, 0x134);
    if (g_pItemPool_02c72d04 == 0)
        return -1;
    g_stackCount_02de1e78 = 0;
    return 0;
}
