// c5d-cflags: -/GL -/EHsc
// Resets the object's slot table: gives the old block back (to the temp heap if it came from
// there), clears the counters, and refills the 29 slots with the game's value for each.

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
struct FTempHeap;

// src: GUESS (confidence: low) [0x004769c0]
extern "C" FTempHeap* GetTempHeap();

// src: GUESS (confidence: medium)
struct MemoryRange_00829ca0
{
    int Contains(unsigned int addr) const;
};

// src: GUESS (confidence: low)
struct LockState_00829c50
{
    void Release(int iAddr);
};

// src: GUESS (confidence: low)
struct Game_00669660
{
    // src: GUESS (confidence: low) [0x00821c90]
    int GetValue_00821c90(int iIndex, int iScale, int iUnused);
};

// src: GUESS (confidence: low) [0x02ea1430]
extern Game_00669660* g_game_03010570;

// src: GUESS (confidence: low)
struct Slot_004e2900
{
    int m_ai00[3];
    // src: GUESS (confidence: low)
    int m_iValue;
};

// The slot table the four owners share (0x004e2900, 0x00570060, 0x005a7300, 0x005c3cc0).
// src: GUESS (confidence: low)
struct SlotTable_004e2900
{
    // src: GUESS (confidence: low)
    void* m_pBlock;                 // +0x00
    // src: GUESS (confidence: low)
    int m_i04;
    // src: GUESS (confidence: low)
    int m_i08;
    // src: GUESS (confidence: low)
    Slot_004e2900 m_akSlots[29];    // +0x0c
    // src: GUESS (confidence: low)
    int m_i1dc;
    // src: GUESS (confidence: low)
    int m_ai1e0[4];
};

// src: GUESS (confidence: low)
class Owner_005c3cc0
{
public:
    // src: GUESS (confidence: low) [0x005c3cc0]
    void ResetSlots();

    char m_ac00[0x13ec];
    // src: GUESS (confidence: low)
    SlotTable_004e2900 m_kSlots;    // +0x13ec
};

void Owner_005c3cc0::ResetSlots()
{
    SlotTable_004e2900& kSlots = m_kSlots;
    if (kSlots.m_pBlock)
    {
        if (reinterpret_cast<MemoryRange_00829ca0*>(GetTempHeap())->Contains((unsigned int)kSlots.m_pBlock))
            reinterpret_cast<LockState_00829c50*>(GetTempHeap())->Release((int)kSlots.m_pBlock);
        else
            FStringFree(kSlots.m_pBlock);
    }
    kSlots.m_pBlock = 0;
    kSlots.m_i04 = 0;
    kSlots.m_i08 = 0;
    kSlots.m_i1dc = 2;
    kSlots.m_ai1e0[0] = 0;
    kSlots.m_ai1e0[1] = 0;
    kSlots.m_ai1e0[2] = 0;
    kSlots.m_ai1e0[3] = 0;
    for (unsigned int i = 0; i < 29; ++i)
    {
        kSlots.m_akSlots[i].m_ai00[0] = 0;
        kSlots.m_akSlots[i].m_ai00[1] = 0;
        kSlots.m_akSlots[i].m_ai00[2] = 0;
        kSlots.m_akSlots[i].m_iValue = g_game_03010570->GetValue_00821c90(i, 1, 0);
    }
}
