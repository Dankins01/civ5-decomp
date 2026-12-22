// src: GUESS (confidence: low)
class Item_00493530 {
public:
    // src: GUESS (confidence: low) [0x006cc420]
    ~Item_00493530();
    static void operator delete(void* pBlock);
};
// src: GUESS (confidence: low)
class Owner_00493530 {
public:
    // src: GUESS (confidence: low) [0x00493530]
    void SetItem(Item_00493530* pkItem);
private:
    int m_ai0[1304];  // src: GUESS (confidence: low)
    Item_00493530* m_pkItem;  // src: GUESS (confidence: low)
};

void Owner_00493530::SetItem(Item_00493530* pkItem)
{
    delete m_pkItem;
    m_pkItem = pkItem;
}
