// Draws an item, or only counts it when the item is hidden.
// src: GUESS (confidence: low)
struct Counter_004ff2c0
{
    char m_acPad00[0x24];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    int m_iUses;
};

struct Target_004ff2c0;  // src: GUESS (confidence: low)

// src: GUESS (confidence: low)
struct Item_004ff2c0
{
    char m_acPad00[8];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    int m_iKey;
    int m_i0c;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    Counter_004ff2c0* m_pCounter;
    char m_acPad14[0x54];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    void* m_pResource;
    char m_acPad6c[8];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    int m_iSkipped;
    // src: GUESS (confidence: low)
    bool m_bHidden;
};

// src: GUESS (confidence: low)
class Renderer_004ff2c0
{
public:
    // src: GUESS (confidence: low) [0x004ff2c0]
    void Draw(Item_004ff2c0* pItem, Target_004ff2c0* pTarget, bool bPrepare, bool bFlag);
    // src: GUESS (confidence: low) [0x008512e0]
    void* FindResource(int iKey);
    // src: GUESS (confidence: low) [0x004ff160]
    void Prepare(Item_004ff2c0* pItem, bool bFlag);
    // src: GUESS (confidence: low) [0x005a7600]
    bool IsDrawn(Item_004ff2c0* pItem, Target_004ff2c0* pTarget);
    // src: GUESS (confidence: low) [0x004fefc0]
    void Submit(Item_004ff2c0* pItem, Target_004ff2c0* pTarget, bool bFirst);

    bool IsNeeded(Item_004ff2c0* pItem, Target_004ff2c0* pTarget, bool bPrepare, bool bFlag)
    {
        if (bPrepare)
        {
            Prepare(pItem, bFlag);
            if (pItem->m_pResource == 0 || pItem->m_iKey == 0)
                return false;
            return true;
        }
        return !IsDrawn(pItem, pTarget);
    }
};

void Renderer_004ff2c0::Draw(Item_004ff2c0* pItem, Target_004ff2c0* pTarget, bool bPrepare, bool bFlag)
{
    pItem->m_pResource = FindResource(pItem->m_iKey);
    if (pItem->m_pResource == 0)
        return;
    if (!IsNeeded(pItem, pTarget, bPrepare, bFlag))
        return;
    if (pItem->m_pCounter != 0)
        pItem->m_pCounter->m_iUses += 1;
    if (!pItem->m_bHidden)
        Submit(pItem, pTarget, !bFlag);
    else
        pItem->m_iSkipped += 1;
}
