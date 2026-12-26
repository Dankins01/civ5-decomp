// c5d-cflags: +/Od -/arch:SSE2   (this part of the exe was built unoptimised)
// Makes an emitter out of its description, with a list for the particles that move along with it.
#include <string.h>

// src: GUESS (confidence: low)
struct Pool_007fa2c0;
// src: GUESS (confidence: low)
struct List_007fa2c0;
// src: GUESS (confidence: low)
struct Description_007fa2c0
{
    char m_ac00[0xe4];
    float m_fParticles;      // +0xe4
};
// src: GUESS (confidence: low)
struct Emitter_007fa2c0
{
    char m_ac000[0x104];
    List_007fa2c0* m_pList;       // +0x104
    char m_ac108[0x218];
    Pool_007fa2c0* m_pPool;       // +0x320
    char m_ac324[0x3c];
};
// src: GUESS (confidence: low)
struct System_007fa2c0
{
    int m_iMemory;
    int m_ai04[3];
    Pool_007fa2c0* m_pEmitters;   // +0x10
    int m_ai14[3];
    Pool_007fa2c0* m_pLists;      // +0x20
    Pool_007fa2c0* m_pNodes;
};
// src: GUESS (confidence: low) [0x02c72cb4]
extern int g_bOwnPools_007fa2c0;
// src: GUESS (confidence: low) [0x00809df0]
void* PoolAlloc_007fa2c0(Pool_007fa2c0* pPool);
// src: GUESS (confidence: low) [0x00809e50]
int PoolFree_007fa2c0(void* pItem);
// src: GUESS (confidence: low) [0x0080aad0]
int CreateList_007fa2c0(List_007fa2c0** ppList, const char* szName, int iValue, Pool_007fa2c0* pPool, Pool_007fa2c0* pItemPool);
// src: GUESS (confidence: low) [0x00809ce0]
int CreatePool_007fa2c0(Pool_007fa2c0** ppPool, void* pOwner, int iItems, int iItemSize, int iMemory);
// src: GUESS (confidence: low) [0x00800be0]
void InitEmitter_007fa2c0(Emitter_007fa2c0* pEmitter, const float* pfPlace, Description_007fa2c0* pDescription, int iUnknown);

// src: GUESS (confidence: low) [0x007fa2c0]
int CreateEmitter_007fa2c0(Emitter_007fa2c0** ppEmitter, int iUnknown, const float* pfPlace, Description_007fa2c0* pDescription, System_007fa2c0* pSystem)
{
    int iResult = 0;
    Emitter_007fa2c0* pEmitter = (Emitter_007fa2c0*)PoolAlloc_007fa2c0(pSystem->m_pEmitters);
    if (pEmitter == 0)
        return -1;
    memset(pEmitter, 0, sizeof(Emitter_007fa2c0));
    iResult = CreateList_007fa2c0(&pEmitter->m_pList, "LclParticles", 0, pSystem->m_pLists, pSystem->m_pNodes);
    if (iResult < 0)
    {
        PoolFree_007fa2c0(pEmitter);
        return iResult;
    }
    pEmitter->m_pPool = 0;
    if (g_bOwnPools_007fa2c0)
    {
        iResult = CreatePool_007fa2c0(&pEmitter->m_pPool, pEmitter, (int)pDescription->m_fParticles, 0x84, pSystem->m_iMemory);
        if (iResult < 0)
        {
            PoolFree_007fa2c0(pEmitter);
            return iResult;
        }
    }
    InitEmitter_007fa2c0(pEmitter, pfPlace, pDescription, iUnknown);
    *ppEmitter = pEmitter;
    return 0;
}
