// Finds which group holds an item and its position there (both 0 when it is not found).
#include <vector>

// src: GUESS (confidence: low)
struct Item_008514a0;

// src: GUESS (confidence: low)
struct Group_008514a0
{
    char m_pad00[0x40];
    // src: GUESS (confidence: low)
    std::vector<Item_008514a0*> m_vItems;       // +0x40
};

// src: GUESS (confidence: low)
class GroupSet_008514a0
{
public:
    // src: GUESS (confidence: low) [0x008514a0]
    void FindItem(const Item_008514a0* pItem, unsigned int* puiGroup, unsigned int* puiIndex);

    char m_pad0000[0x13a4];
    // src: GUESS (confidence: low)
    std::vector<Group_008514a0*> m_vGroups;     // +0x13a4
};

void GroupSet_008514a0::FindItem(const Item_008514a0* pItem, unsigned int* puiGroup, unsigned int* puiIndex)
{
    *puiGroup = 0;
    *puiIndex = 0;
    if (pItem == 0)
        return;
    unsigned int uiGroups = m_vGroups.size();
    for (; *puiGroup < uiGroups; ++*puiGroup)
    {
        const std::vector<Item_008514a0*>& vItems = m_vGroups[*puiGroup]->m_vItems;
        unsigned int uiItems = vItems.size();
        for (unsigned int i = 0; i < uiItems; ++i)
        {
            if (vItems[i] == pItem)
            {
                *puiIndex = i;
                return;
            }
        }
    }
}
