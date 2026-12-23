// c5d-cflags: -/GL -/EHsc
// Finds an item by a packed id: the high half picks a group, the low half an item in it. Null
// when either is out of range.
#include <vector>

// src: GUESS (confidence: low)
struct Item_0086ce40
{
    char m_pad00[0xb0];
};

// src: GUESS (confidence: low)
struct Group_0086ce40
{
    int m_i00;                           // src: GUESS (confidence: low)
    std::vector<Item_0086ce40> m_akItems;  // +0x04, src: GUESS (confidence: low)
    char m_pad14[0x4c];
};

// src: GUESS (confidence: low)
class Groups_0086ce40
{
public:
    // src: GUESS (confidence: low) [0x0086ce40]
    Item_0086ce40* FindItem(unsigned int uiId);

    // src: GUESS (confidence: low)
    Group_0086ce40* FindGroup(unsigned int uiGroup)
    {
        if (uiGroup < m_akGroups.size())
            return &m_akGroups[uiGroup];
        return 0;
    }

    char m_pad0000[0x3fc0];
    std::vector<Group_0086ce40> m_akGroups;  // +0x3fc0, src: GUESS (confidence: low)
};

Item_0086ce40* Groups_0086ce40::FindItem(unsigned int uiId)
{
    Group_0086ce40* pGroup = FindGroup(uiId >> 16);
    if (pGroup != 0)
    {
        unsigned int uiItem = uiId & 0xffff;
        if (uiItem < pGroup->m_akItems.size())
            return &pGroup->m_akItems[uiItem];
    }
    return 0;
}
