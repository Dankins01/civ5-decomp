// src: GUESS (confidence: low) [0x00402c50]
void InitAllocator_00401990();

// src: GUESS (confidence: low) [0x00b42424]
extern void (*g_pfnFree_00401990)(void* pBlock);

// The first call goes here: sets the hooks up, then goes on through the real one.
// src: GUESS (confidence: low) [0x00401990]
void FirstFree_00401990(void* pBlock)
{
    InitAllocator_00401990();
    g_pfnFree_00401990(pBlock);
}
