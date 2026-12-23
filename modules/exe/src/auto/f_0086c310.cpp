// Counts a new item by its kind and adds it to the list.
// src: GUESS (confidence: low)
struct Item_0086c310
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    int m_iKind;

    // src: GUESS (confidence: low)
    bool IsKind23() const { return m_iKind == 2 || m_iKind == 3; }
};

// src: GUESS (confidence: low)
class PointerList_00882400
{
public:
    // src: GUESS (confidence: low) [0x00882400]
    void Add(void* pItem);
};

// src: GUESS (confidence: low)
class Owner_0086c310
{
public:
    // src: GUESS (confidence: low) [0x0086c310]
    void AddItem(Item_0086c310* pItem);

    // src: GUESS (confidence: low)
    char m_pad00[0x140];
    // src: GUESS (confidence: low)
    int m_iCountOther;
    // src: GUESS (confidence: low)
    int m_i144;
    // src: GUESS (confidence: low)
    int m_iCountKind23;
    // src: GUESS (confidence: low)
    char m_pad14c[0x910];
    // src: GUESS (confidence: low)
    PointerList_00882400 m_kItems;
};

void Owner_0086c310::AddItem(Item_0086c310* pItem)
{
    if (pItem->IsKind23())
        ++m_iCountKind23;
    else
        ++m_iCountOther;
    m_kItems.Add(pItem);
}
