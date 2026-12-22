// c5d-cflags: -/GL
// Adds every item of a list to this object's collection, under the same key.

// src: GUESS (confidence: low)
class ItemList_00595bd0
{
public:
    // src: GUESS (confidence: low)
    virtual void Slot00();
    // src: GUESS (confidence: low)
    virtual void Slot04();
    // src: GUESS (confidence: low)
    virtual void Slot08();
    // src: GUESS (confidence: low)
    virtual void Slot0C();
    // src: GUESS (confidence: low)
    virtual void Slot10();
    // src: GUESS (confidence: low)
    virtual void Slot14();
    // src: GUESS (confidence: low)
    virtual void Slot18();
    // src: GUESS (confidence: low)
    virtual void Slot1C();
    // src: GUESS (confidence: low)
    virtual void Slot20();
    // src: GUESS (confidence: low)
    virtual void Slot24();
    // src: GUESS (confidence: low)
    virtual void Slot28();
    // src: GUESS (confidence: low)
    virtual void Slot2C();
    // src: GUESS (confidence: low)
    virtual void Slot30();
    // src: GUESS (confidence: low)
    virtual void Slot34();
    // src: GUESS (confidence: low)
    virtual void Slot38();
    // src: GUESS (confidence: low)
    virtual void Slot3C();
    // src: GUESS (confidence: low)
    virtual void Slot40();
    // src: GUESS (confidence: low)
    virtual void Slot44();
    // src: GUESS (confidence: low)
    virtual unsigned int GetCount(int iMode);
    // src: GUESS (confidence: low) [0x00852d00]
    void* GetAt(unsigned int uiIndex);
};

// src: GUESS (confidence: low)
class Collection_00595bd0
{
public:
    // src: GUESS (confidence: low) [0x00851ea0]
    void Add(void* pItem, int iKey);
};

// src: GUESS (confidence: low)
class Owner_00595bd0
{
public:
    // src: GUESS (confidence: low) [0x00595bd0]
    void AddAll(ItemList_00595bd0* pList, int iKey);
    int m_ai[2];
    Collection_00595bd0 m_kItems;  // +0x08, src: GUESS (confidence: low)
};

void Owner_00595bd0::AddAll(ItemList_00595bd0* pList, int iKey)
{
    if (pList)
    {
        unsigned int uiCount = pList->GetCount(1);
        for (unsigned int i = 0; i < uiCount; i++)
        {
            void* pItem = pList->GetAt(i);
            m_kItems.Add(pItem, iKey);
        }
    }
}
