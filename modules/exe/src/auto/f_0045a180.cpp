// Takes the block from the temp heap; when it has no room, falls back to the aligned
// small-block allocator (with an alignment) or to _aligned_malloc.
#include <malloc.h>

// src: SDK
class TempHeap
{
public:
    // src: SDK [0x00476ab0]
    unsigned char* Allocate(const unsigned int uiBytes);
};

// The engine's temp heap.
// src: EXE [0x06027810]
extern "C" TempHeap s_TempHeap;

// src: GUESS (confidence: low) [0x0045de20]
void* AllocAlignedSmallBlock_0045de20(unsigned int uiBytes, unsigned int uiAlign);

// src: GUESS (confidence: low) [0x0045a180]
void* TempAlloc_0045a180(unsigned int uiBytes, unsigned int uiAlign)
{
    void* p = s_TempHeap.Allocate(uiBytes);
    if (p)
        return p;
    if (uiAlign)
        return AllocAlignedSmallBlock_0045de20(uiBytes, uiAlign);
    return _aligned_malloc(uiBytes, 0);
}
