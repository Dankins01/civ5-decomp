// c5d-cflags: +/Oy-
// Frees the block in one slot of the object's pointer array and clears the slot; an index out of
// range does nothing.
#include <stdlib.h>

// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* p);

// The FireWorks free, inlined here: small-object blocks go back to their allocator, the rest to free().
// src: GUESS (confidence: low)
inline void FireFree_0040fee0(void* p)
{
    if (!TryFreeSmallObject_0045dc20(p))
        free(p);
}

// src: GUESS (confidence: low)
class Slots_0040fee0
{
public:
    // src: GUESS (confidence: low) [0x0040fee0]
    void FreeSlot(int iSlot);

    char m_ac00[0x30];
    // src: GUESS (confidence: low)
    void** m_ppSlots;           // +0x30
    // src: GUESS (confidence: low)
    unsigned int m_uiSlots;     // +0x34
};

void Slots_0040fee0::FreeSlot(int iSlot)
{
    if (iSlot > -1 && m_uiSlots > (unsigned int)iSlot)
    {
        void** ppSlot = &m_ppSlots[iSlot];
        void* p = *ppSlot;
        *ppSlot = 0;
        FireFree_0040fee0(p);
    }
}
