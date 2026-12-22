// src: GUESS (confidence: low)
struct Key_00654680
{
    bool operator==(const Key_00654680& rhs) const { return m_usA == rhs.m_usA && m_usB == rhs.m_usB; }

    unsigned short m_usA;  // src: GUESS (confidence: low)
    unsigned short m_usB;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Item_00654680
{
    int m_iNext;             // src: GUESS (confidence: low)
    char m_pad04[0xc74];     // src: GUESS (confidence: low)
    Key_00654680 m_kKey;     // src: GUESS (confidence: low)
    char m_padC7c[0x1c];     // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class List_00654680
{
public:
    // src: GUESS (confidence: low) [0x00654680]
    int Find(const Key_00654680& kKey) const;

private:
    enum { END = 0xfffffff };

    char m_pad00[0xc];        // src: GUESS (confidence: low)
    Item_00654680* m_pItems;  // src: GUESS (confidence: low)
    char m_pad10[0xc];        // src: GUESS (confidence: low)
    int m_iFirst;             // src: GUESS (confidence: low)
};

// Index of the item with the key, or -1.
int List_00654680::Find(const Key_00654680& kKey) const
{
    int iFound = -1;
    for (int i = m_iFirst; i != END; i = m_pItems[i].m_iNext)
    {
        Key_00654680 kItemKey = m_pItems[i].m_kKey;
        if (kItemKey == kKey)
        {
            iFound = i;
            break;
        }
    }
    return iFound;
}
