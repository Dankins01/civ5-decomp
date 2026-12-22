// src: GUESS (confidence: low)
class Item_0069b8c0
{
public:
    virtual void v00();  // src: GUESS (confidence: low)
    virtual void v01();  // src: GUESS (confidence: low)
    virtual void v02();  // src: GUESS (confidence: low)
    virtual void v03();  // src: GUESS (confidence: low)
    virtual void v04();  // src: GUESS (confidence: low)
    virtual void v05();  // src: GUESS (confidence: low)
    virtual void v06();  // src: GUESS (confidence: low)
    virtual void v07();  // src: GUESS (confidence: low)
    virtual void v08();  // src: GUESS (confidence: low)
    virtual void v09();  // src: GUESS (confidence: low)
    virtual void v0a();  // src: GUESS (confidence: low)
    virtual void v0b();  // src: GUESS (confidence: low)
    virtual void v0c();  // src: GUESS (confidence: low)
    virtual void v0d();  // src: GUESS (confidence: low)
    virtual void v0e();  // src: GUESS (confidence: low)
    virtual void v0f();  // src: GUESS (confidence: low)
    virtual void v10();  // src: GUESS (confidence: low)
    virtual void v11();  // src: GUESS (confidence: low)
    virtual void v12();  // src: GUESS (confidence: low)
    virtual void v13();  // src: GUESS (confidence: low)
    virtual void v14();  // src: GUESS (confidence: low)
    virtual void v15();  // src: GUESS (confidence: low)
    virtual void v16();  // src: GUESS (confidence: low)
    virtual void v17();  // src: GUESS (confidence: low)
    virtual void v18();  // src: GUESS (confidence: low)
    virtual void v19();  // src: GUESS (confidence: low)
    virtual void v1a();  // src: GUESS (confidence: low)
    virtual void v1b();  // src: GUESS (confidence: low)
    virtual void v1c();  // src: GUESS (confidence: low)
    virtual void v1d();  // src: GUESS (confidence: low)
    virtual void v1e();  // src: GUESS (confidence: low)
    virtual void v1f();  // src: GUESS (confidence: low)
    virtual void v20();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void OnListDeleted();

    int m_aiUnk04[15];     // src: GUESS (confidence: low)
    unsigned int m_uiFlags; // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class ItemList_0069b8c0
{
public:
    // src: GUESS (confidence: low)
    virtual void Delete();

    Item_0069b8c0** begin() { return m_ppItems; }
    Item_0069b8c0** end() { return m_ppItems + m_iCount; }
    void Clear() { m_iCount = 0; }

    Item_0069b8c0** m_ppItems;  // src: GUESS (confidence: low)
    int m_iCount;         // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Owner_0069b8c0
{
public:
    // src: GUESS (confidence: low) [0x0069b8c0]
    void DeleteList();

private:
    char m_pad00[0x78];     // src: GUESS (confidence: low)
    ItemList_0069b8c0* m_pItems;  // src: GUESS (confidence: low)
};

// Tells the items that asked for it that the list goes away, then empties and deletes the list.
void Owner_0069b8c0::DeleteList()
{
    if (m_pItems)
    {
        Item_0069b8c0** ppEnd = m_pItems->end();
        for (Item_0069b8c0** ppItem = m_pItems->begin(); ppItem != ppEnd; ++ppItem)
        {
            Item_0069b8c0* pItem = *ppItem;
            if (pItem->m_uiFlags & 8)
                pItem->OnListDeleted();
        }
        m_pItems->Clear();
        m_pItems->Delete();
        m_pItems = 0;
    }
}
