// src: GUESS (confidence: low)
struct Item_0054d960 {
    int m_ai0[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Predicate_0054d960 {
    Predicate_0054d960(int iValue) : m_iValue(iValue) {}
    int m_iValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0054d5c0]
Item_0054d960* Partition_0054d960(Item_0054d960* pkFirst, Item_0054d960* pkLast, Predicate_0054d960 kPredicate);
// src: GUESS (confidence: low)
class Items_0054d960 {
public:
    // src: GUESS (confidence: low) [0x0054a110]
    void Grow(unsigned int uiSize);
    void SetSize(unsigned int uiSize)
    {
        if (m_uiCapacity < uiSize)
            Grow(uiSize);
        m_uiItems = uiSize < m_uiCapacity ? uiSize : m_uiCapacity;
    }
    Item_0054d960* m_pkItems;  // src: GUESS (confidence: low)
    unsigned int m_uiItems;  // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Owner_0054d960 {
public:
    // src: GUESS (confidence: low) [0x0054d960]
    void RemoveInvalid();
private:
    int m_ai0[3];  // src: GUESS (confidence: low)
    Items_0054d960 m_kItems;  // src: GUESS (confidence: low)
};

void Owner_0054d960::RemoveInvalid()
{
    if (m_kItems.m_uiItems != 0)
    {
        Item_0054d960* pkFirst = m_kItems.m_pkItems;
        unsigned int uiSize = Partition_0054d960(pkFirst, pkFirst + m_kItems.m_uiItems, Predicate_0054d960(-1)) - pkFirst;
        m_kItems.SetSize(uiSize);
    }
}
