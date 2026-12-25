// c5d-cflags: +/Od
// Frees an emitter with everything it has: its callback is told, its particles go back to their pool one by one, then its
// sound, its table and itself.

// src: GUESS (confidence: low)
struct TargetObj_0089ebc0;
// src: GUESS (confidence: low) [0x00804c50]
void ClearField_0089ebc0(TargetObj_0089ebc0* pTarget);
// src: GUESS (confidence: low) [0x00809e50]
int PoolFree_00809e50(char* pBlock);
// src: GUESS (confidence: low) [0x008098c0]
void FreeBlock_008098c0(unsigned int uiBlock);
// src: GUESS (confidence: low) [0x00809dd0]
void FreeBlockAt_00809dd0(unsigned int* puiBlock);
struct EntryList_0080ae40;
struct ListEntry_0080ae40;
struct ListOwner_0080ad70;
struct ListNode_0080ad70;
// src: GUESS (confidence: low) [0x0080ae40]
ListEntry_0080ae40* FindEntry_0080ae40(EntryList_0080ae40* pList, const char* szName, int iKey);
// src: GUESS (confidence: low) [0x0080ad00]
void RemoveNode_0080ad00(ListOwner_0080ad70* pOwner, ListNode_0080ad70* pNode);

// src: GUESS (confidence: low)
struct Particle_007fa490
{
    Particle_007fa490* m_pNext;  // src: GUESS (confidence: low)
    int m_ai04[30];  // src: GUESS (confidence: low)
    int m_i7c;  // +0x7c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Particles_007fa490
{
    int m_ai00[72];  // src: GUESS (confidence: low)
    int m_iCount;  // +0x120, src: GUESS (confidence: low)
    Particle_007fa490* m_pFirst;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Sounds_007fa490
{
    int m_ai00[17];  // src: GUESS (confidence: low)
    void* m_pList;  // +0x44, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Emitter_007fa490
{
    int m_ai00[64];  // src: GUESS (confidence: low)
    int m_iFlags;  // +0x100, src: GUESS (confidence: low)
    Particles_007fa490* m_pParticles;  // src: GUESS (confidence: low)
    int m_ai108[105];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    void (*m_pfnOnFree)(Emitter_007fa490* pEmitter);  // +0x2ac
    int m_ai2b0[28];  // src: GUESS (confidence: low)
    unsigned int m_uiTable;  // +0x320, src: GUESS (confidence: low)
    int m_ai324[12];  // src: GUESS (confidence: low)
    Sounds_007fa490* m_pSounds;  // +0x354, src: GUESS (confidence: low)
    unsigned int m_uiSound;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x007fa490]
void FreeEmitter_007fa490(Emitter_007fa490** ppEmitter)
{
    Emitter_007fa490* pEmitter = *ppEmitter;
    if (!pEmitter)
        return;
    if (pEmitter->m_iFlags & 0x20)
        ClearField_0089ebc0((TargetObj_0089ebc0*)pEmitter);
    if (pEmitter->m_pfnOnFree)
        pEmitter->m_pfnOnFree(pEmitter);
    while (pEmitter->m_pParticles->m_pFirst)
    {
        Particle_007fa490* pParticle = pEmitter->m_pParticles->m_pFirst;
        pEmitter->m_pParticles->m_pFirst = pParticle->m_pNext;
        pParticle->m_i7c = 0;
        PoolFree_00809e50((char*)pParticle);
        pEmitter->m_pParticles->m_iCount--;
    }
    PoolFree_00809e50((char*)pEmitter->m_pParticles);
    pEmitter->m_pParticles = 0;
    if (pEmitter->m_pSounds)
    {
        ListEntry_0080ae40* pEntry = 0;
        if (pEmitter->m_uiSound)
        {
            FreeBlock_008098c0(pEmitter->m_uiSound);
            pEmitter->m_uiSound = 0;
        }
        pEntry = FindEntry_0080ae40((EntryList_0080ae40*)pEmitter->m_pSounds->m_pList, 0, (int)pEmitter);
        if (pEntry)
            RemoveNode_0080ad00((ListOwner_0080ad70*)pEmitter->m_pSounds->m_pList, (ListNode_0080ad70*)pEntry);
    }
    if (pEmitter->m_uiTable)
        FreeBlockAt_00809dd0(&pEmitter->m_uiTable);
    PoolFree_00809e50((char*)pEmitter);
    *ppEmitter = 0;
}
