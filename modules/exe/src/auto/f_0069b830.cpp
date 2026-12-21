// src: GUESS (confidence: low)
class Item_0069b830
{
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20();
    // src: GUESS (confidence: low)
    virtual void OnRemoved();           // +0x84

    char m_pad04[0x3c];
    // src: GUESS (confidence: low)
    unsigned char m_ucFlags;            // +0x40
};

// src: GUESS (confidence: low)
struct ItemArray_0069b830
{
    // src: GUESS (confidence: low)
    Item_0069b830** m_ppItems;          // +0x00
    // src: GUESS (confidence: low)
    unsigned int m_uiCount;             // +0x04

    Item_0069b830** begin() { return m_ppItems; }
    Item_0069b830** end() { return &m_ppItems[m_uiCount]; }
};

// src: GUESS (confidence: low)
class ItemList_0069b830
{
public:
    // src: GUESS (confidence: low)
    virtual void Release();             // +0x00

    // src: GUESS (confidence: low)
    ItemArray_0069b830 m_kItems;        // +0x04
};

// src: GUESS (confidence: low)
class Owner_0069b830
{
public:
    // Removes pItem from the list. The original returns the list's array only when the item
    // was found; the other paths leave the return register unset.
    // src: GUESS (confidence: low) [0x0069b830]
    ItemArray_0069b830* RemoveItem(Item_0069b830* pItem);

    char m_pad00[0x78];
    // src: GUESS (confidence: low)
    ItemList_0069b830* m_pList;         // +0x78
};

#pragma warning(disable: 4715)
ItemArray_0069b830* Owner_0069b830::RemoveItem(Item_0069b830* pItem)
{
    ItemList_0069b830* pList = m_pList;
    if (pList)
    {
        Item_0069b830** ppEnd = pList->m_kItems.end();
        unsigned int uiCount = pList->m_kItems.m_uiCount;
        unsigned int i = 0;
        for (Item_0069b830** pp = pList->m_kItems.begin(); pp != ppEnd; ++pp, ++i)
        {
            if (*pp == pItem)
            {
                if (pItem->m_ucFlags & 8)
                    pItem->OnRemoved();
                for (unsigned int j = i + 1; j < uiCount; ++j)
                    m_pList->m_kItems.m_ppItems[j - 1] = m_pList->m_kItems.m_ppItems[j];
                ItemArray_0069b830& kItems = m_pList->m_kItems;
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
