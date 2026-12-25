// c5d-cflags: +/Od
// Makes the particle system's memory: a pool each for systems and emitters, two tables and a scratch block. On a failure
// everything made so far is freed.
#include <string.h>

// src: GUESS (confidence: low)
struct PoolHeader_00809bc0;
// src: GUESS (confidence: low) [0x00809d50]
int CreatePool_00809d50(PoolHeader_00809bc0** ppOut, int iUnused, int iCount, int iItemSize);
// src: GUESS (confidence: low) [0x007f9250]
void FreeBlocks_007f9250();
// src: GUESS (confidence: low) [0x00809630]
void* AllocBlock_008a35a0(unsigned int uiSize, int iFirst, int iSecond, unsigned int* puiPool);
// src: GUESS (confidence: low) [0x02c72cbc]
extern int* g_2c72cbc;
// src: GUESS (confidence: low) [0x02c72c90]
extern unsigned int g_uiBlock_02c72c90;
// src: GUESS (confidence: low) [0x02c72c94]
extern unsigned int g_uiBlock_02c72c94;
// src: GUESS (confidence: low) [0x02c72c98]
extern unsigned int g_uiBlock_02c72c98;
// src: GUESS (confidence: low) [0x02c72c9c]
extern unsigned int g_uiBlock_02c72c9c;
// src: GUESS (confidence: low) [0x02c72ca0]
extern unsigned int g_uiBlock_02c72ca0;
// src: GUESS (confidence: low) [0x02c72ca4]
extern unsigned int g_uiBlock_02c72ca4;
// src: GUESS (confidence: low) [0x02c72cb4]
extern int g_val_02de1e24;
// src: GUESS (confidence: low) [0x06028940]
extern void* g_slots_007f98b0[];
// src: EXE [0x00b2fcac]
extern char g_szSystemPool_00b2fcac[];
// src: EXE [0x00b2fcb8]
extern char g_szEmitterPool_00b2fcb8[];

// src: GUESS (confidence: low) [0x007f9100]
int CreatePools_007f9100(int iSystems, int iEmitters, int iEntries)
{
    int iResult = 0;
    g_uiBlock_02c72c90 = 0;
    g_uiBlock_02c72c94 = 0;
    g_uiBlock_02c72c98 = 0;
    iResult = CreatePool_00809d50((PoolHeader_00809bc0**)&g_uiBlock_02c72c90, (int)g_szSystemPool_00b2fcac, iSystems,
                                  0x98);
    if (iResult < 0)
    {
        FreeBlocks_007f9250();
        return iResult;
    }
    iResult = CreatePool_00809d50((PoolHeader_00809bc0**)&g_uiBlock_02c72c94, (int)g_szEmitterPool_00b2fcb8,
                                  iEmitters, 0x360);
    if (iResult < 0)
    {
        FreeBlocks_007f9250();
        return iResult;
    }
    if (g_val_02de1e24 == 0)
        g_uiBlock_02c72c98 = 0;
    g_uiBlock_02c72c9c = (unsigned int)AllocBlock_008a35a0(iEmitters * 4, 0, 0, (unsigned int*)g_2c72cbc);
    if (g_uiBlock_02c72c9c == 0)
    {
        FreeBlocks_007f9250();
        return -1;
    }
    g_uiBlock_02c72ca0 = (unsigned int)AllocBlock_008a35a0(iEntries * 4, 0, 0, (unsigned int*)g_2c72cbc);
    if (g_uiBlock_02c72ca0 == 0)
    {
        FreeBlocks_007f9250();
        return -1;
    }
    g_uiBlock_02c72ca4 = (unsigned int)AllocBlock_008a35a0(0x8000, 0, 0, (unsigned int*)g_2c72cbc);
    if (g_uiBlock_02c72ca4 == 0)
    {
        FreeBlocks_007f9250();
        return -1;
    }
    memset(g_slots_007f98b0, 0, 0x80);
    return 0;
}
