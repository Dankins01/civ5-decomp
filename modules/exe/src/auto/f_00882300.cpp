// Removes the first copy of the pointer from the list; false when it is not there.
#include <vector>
#include <algorithm>

// src: GUESS (confidence: low)
struct Item_00882300;

// src: GUESS (confidence: low) [0x00882300]
struct PtrList_00882300
{
    // src: GUESS (confidence: low) [0x00882300]
    bool Remove(Item_00882300* pItem);

    // src: GUESS (confidence: low)
    std::vector<Item_00882300*> m_vItems;
};

bool PtrList_00882300::Remove(Item_00882300* pItem)
{
    std::vector<Item_00882300*>::iterator it = std::find(m_vItems.begin(), m_vItems.end(), pItem);
    if (it == m_vItems.end())
        return false;
    m_vItems.erase(it);
    return true;
}
