// src: GUESS (confidence: low) [0x00402c50]
void InitAllocator_00401980();

// src: GUESS (confidence: low) [0x00b42420]
extern void* (*g_pfnAllocate_00401980)(unsigned int uiSize);

// The first call goes here: sets the hooks up, then goes on through the real one.
// src: GUESS (confidence: low) [0x00401980]
void* FirstAllocate_00401980(unsigned int uiSize)
{
    InitAllocator_00401980();
    return g_pfnAllocate_00401980(uiSize);
}
