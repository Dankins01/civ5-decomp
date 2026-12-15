#include <vector>

// src: GUESS (confidence: low)
struct Item_008513d0
{
    char m_pad00[0x4c];
    // src: GUESS (confidence: low)
    int m_iNumSlots;                        // +0x4c
};

// src: GUESS (confidence: low)
struct Group_008513d0
{
    char m_pad00[0x40];
    // src: GUESS (confidence: low)
    std::vector<Item_008513d0*> m_kItems;   // +0x40 (_Myfirst at +0x44)
};

// src: GUESS (confidence: low)
struct Binding_008513d0
{
    char m_pad00[0x20];
    // src: GUESS (confidence: low)
    int m_iValueIndex;                      // +0x20
    char m_pad24[0x12];
    // src: GUESS (confidence: low)
    short m_sItemIndex;                     // +0x36
    // src: GUESS (confidence: low)
    short m_sSlot;                          // +0x38
    char m_pad3A[6];
};

// src: GUESS (confidence: low)
struct BindingSet_008513d0
{
    // src: GUESS (confidence: low)
    std::vector<int> m_kValues;                 // +0x00 (_Myfirst at +4)
    char m_pad10[0xc];
    // src: GUESS (confidence: low)
    std::vector<Binding_008513d0> m_kBindings;  // +0x1c (_Myfirst at +0x20)
};

// src: GUESS (confidence: low)
class Registry_008513d0
{
public:
    // Finds pItem's group, then returns the value bound to (item index, iSlot) in that
    // group's binding set; 0 if there is none.
    // src: GUESS (confidence: low) [0x008513d0]
    int GetBoundValue(Item_008513d0* pItem, int iSlot);

    BindingSet_008513d0* GetBindingSet(unsigned int uiGroup)
    {
        if (uiGroup >= m_kGroups.size())
            return 0;
        return m_kBindingSets[uiGroup];
    }

    char m_pad0000[0x13a4];
    // src: GUESS (confidence: low)
    std::vector<Group_008513d0*> m_kGroups;             // +0x13a4 (_Myfirst at +0x13a8)
    // src: GUESS (confidence: low)
    std::vector<BindingSet_008513d0*> m_kBindingSets;   // +0x13b4 (_Myfirst at +0x13b8)
};

int Registry_008513d0::GetBoundValue(Item_008513d0* pItem, int iSlot)
{
    if (pItem && iSlot < pItem->m_iNumSlots)
    {
        unsigned int uiNumGroups = m_kGroups.size();
        for (unsigned int uiGroup = 0; uiGroup < uiNumGroups; ++uiGroup)
        {
            const std::vector<Item_008513d0*>& kItems = m_kGroups[uiGroup]->m_kItems;
            unsigned int uiNumItems = kItems.size();
            for (unsigned int uiItem = 0; uiItem < uiNumItems; ++uiItem)
            {
                if (kItems[uiItem] == pItem)
                {
                    if (uiGroup >= uiNumGroups)
                        return 0;
                    if (!m_kBindingSets[uiGroup])
                        return 0;
                    BindingSet_008513d0* pSet = m_kBindingSets[uiGroup];
                    const Binding_008513d0* pBinding = &pSet->m_kBindings.front();
                    unsigned int uiNumBindings = pSet->m_kBindings.size();
                    for (unsigned int i = 0; i < uiNumBindings; ++i, ++pBinding)
                    {
                        const Binding_008513d0& kBinding = *pBinding;
                        if (kBinding.m_sItemIndex == (short)uiItem && kBinding.m_sSlot == (short)iSlot)
                            return pSet->m_kValues[kBinding.m_iValueIndex];
                    }
                    return 0;
                }
            }
        }
    }
    return 0;
}
