#include <stdlib.h>

// src: GUESS (confidence: low) [0x00b42424]
extern void (__cdecl* g_free_00b42424)(void*);

// Frees a block whose word before the data is the raw pointer, with the low bit set when
// it came from malloc.
// src: GUESS (confidence: medium)
inline void FreeTagged_004698c0(void* p)
{
    if (!p)
        return;
    unsigned int tag = ((unsigned int*)p)[-1];
    if (tag & 1)
        free((void*)(tag - 1));
    else
        g_free_00b42424((void*)tag);
}

// src: GUESS (confidence: low)
class BlockTable_004698c0
{
public:
    // src: GUESS (confidence: low) [0x004698c0]
    void Release(void** ppBlocks, unsigned int uiCount, unsigned int uiKeep);
};

// Frees the blocks from uiCount down to uiKeep, then the shared first block with every
// entry left. Values up to 0x3f are marks, not pointers.
void BlockTable_004698c0::Release(void** ppBlocks, unsigned int uiCount, unsigned int uiKeep)
{
    while (uiCount > uiKeep)
    {
        void* p = ppBlocks[--uiCount];
        ppBlocks[uiCount] = 0;
        if ((unsigned int)p > 0x3f)
            FreeTagged_004698c0(p);
    }

    void* pFirst = ppBlocks[0];
    if ((unsigned int)pFirst > 0x3f)
    {
        while (uiCount > 0)
            ppBlocks[--uiCount] = 0;
        FreeTagged_004698c0(pFirst);
    }
}
