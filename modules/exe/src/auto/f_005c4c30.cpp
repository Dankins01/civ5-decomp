// Empties an owner's list of 0x30-byte items: destroys each one in place and sets the count to 0
// (the storage is kept).

// src: GUESS (confidence: low)
struct Item_005c4c30
{
    // src: GUESS (confidence: low) [0x0082a120]
    ~Item_005c4c30();

    char m_ac[0x30];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Owner_005c4c30
{
public:
    // src: GUESS (confidence: low) [0x005c4c30]
    void ClearItems();

    char m_pad00[0xa4];
    // src: GUESS (confidence: low)
    Item_005c4c30* m_pItems;   // +0xa4
    // src: GUESS (confidence: low)
    unsigned int m_uiCount;    // +0xa8
};

void Owner_005c4c30::ClearItems()
{
    unsigned int uiCount = m_uiCount;
    Item_005c4c30* pItems = m_pItems;
    for (unsigned int i = 0; i < uiCount; ++i)
        pItems[i].~Item_005c4c30();
    m_uiCount = 0;
}