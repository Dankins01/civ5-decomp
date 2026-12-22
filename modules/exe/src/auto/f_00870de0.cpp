// c5d-cflags: -/EHsc
// Takes a free slot from the static handle table, growing the table when none is left, and returns it with its own
// index stored in it.
#include <vector>

// src: GUESS (confidence: low)
class HandleTable_00870de0
{
public:
    // src: GUESS (confidence: low) [0x008707a0]
    void Grow(unsigned int uiSize);
    // src: GUESS (confidence: low)
    __forceinline int* Allocate()
    {
        if (m_kFree.size() == 0)
            Grow(m_kSlots.size() * 2 + 1);
        int iSlot = m_kFree.back();
        m_kFree.pop_back();
        int* piSlot = m_kSlots[iSlot];
        *piSlot = iSlot;
        return piSlot;
    }
    std::vector<int*> m_kSlots;  // src: GUESS (confidence: low)
    std::vector<int> m_kFree;    // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x05efca24]
extern HandleTable_00870de0 g_kHandles_05efca24;

// src: GUESS (confidence: low) [0x00870de0]
int* AllocateHandle_00870de0()
{
    return g_kHandles_05efca24.Allocate();
}
