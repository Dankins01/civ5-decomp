// Takes an item out of the list (f_0069b830.cpp also tells the item).
// src: GUESS (confidence: low)
class Item_0069b920;

// src: GUESS (confidence: low)
struct ItemArray_0069b920
{
    // src: GUESS (confidence: low)
    Item_0069b920** m_ppItems;          // +0x00
    // src: GUESS (confidence: low)
    unsigned int m_uiCount;             // +0x04

    Item_0069b920** begin() { return m_ppItems; }
    Item_0069b920** end() { return &m_ppItems[m_uiCount]; }
};

// src: GUESS (confidence: low)
class ItemList_0069b920
{
public:
    // src: GUESS (confidence: low)
    virtual void Release();             // +0x00

    // src: GUESS (confidence: low)
    ItemArray_0069b920 m_kItems;        // +0x04
};

// src: GUESS (confidence: low)
class Owner_0069b920
{
public:
    // Removes pItem from the list. The original returns the list's array only when the item
    // was found; the other paths leave the return register unset.
    // src: GUESS (confidence: low) [0x0069b920]
    ItemArray_0069b920* RemoveItem(Item_0069b920* pItem);

    char m_pad00[0x78];
    // src: GUESS (confidence: low)
    ItemList_0069b920* m_pList;         // +0x78
};

#pragma warning(disable: 4715)
ItemArray_0069b920* Owner_0069b920::RemoveItem(Item_0069b920* pItem)
{
    ItemList_0069b920* pList = m_pList;
    if (pList)
    {
        Item_0069b920** ppEnd = pList->m_kItems.end();
        unsigned int uiCount = pList->m_kItems.m_uiCount;
        unsigned int i = 0;
        for (Item_0069b920** pp = pList->m_kItems.begin(); pp != ppEnd; ++pp, ++i)
        {
            if (*pp == pItem)
            {
                for (unsigned int j = i + 1; j < uiCount; ++j)
                    m_pList->m_kItems.m_ppItems[j - 1] = m_pList->m_kItems.m_ppItems[j];
                ItemArray_0069b920& kItems = m_pList->m_kItems;
                --kItems.m_uiCount;
                return &kItems;
            }
        }
        if (uiCount == 0)
        {
            pList->Release();
            m_pList = 0;
        }
    }
}
