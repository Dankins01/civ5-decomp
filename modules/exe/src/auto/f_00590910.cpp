// c5d-cflags: -/EHsc -/GL
// Recomputes two totals of an unknown object from the items its 0x18-byte entries point to:
// the sum of each item's +0x08 value, and the sum of a third of each item's +0x10 value. The
// entries are kept as a data pointer and a count at +0x00 and +0x04. The names are stand-ins.

// src: GUESS (confidence: low)
struct Item_00590910
{
    unsigned char m_pad00[8];
    // src: GUESS (confidence: low)
    unsigned int m_uiAmount;                    // +0x08
    unsigned char m_pad0c[4];
    // src: GUESS (confidence: low)
    unsigned int m_uiWeight;                    // +0x10
};

// src: GUESS (confidence: low)
struct Entry_00590910
{
    // src: GUESS (confidence: low)
    Item_00590910* m_pItem;
    unsigned char m_pad04[0x14];
};

// src: GUESS (confidence: low)
class Owner_00590910
{
public:
    void RecountTotals();

private:
    Entry_00590910* Begin() { return m_pEntries; }
    Entry_00590910* End() { return m_pEntries + m_uiNumEntries; }

    // src: GUESS (confidence: low)
    Entry_00590910* m_pEntries;                 // +0x00
    // src: GUESS (confidence: low)
    unsigned int m_uiNumEntries;                // +0x04
    unsigned char m_pad08[4];
    // src: GUESS (confidence: low)
    unsigned int m_uiTotalAmount;               // +0x0c
    // src: GUESS (confidence: low)
    unsigned int m_uiTotalWeight;               // +0x10
};

// src: GUESS (confidence: low) [0x00590910]
void Owner_00590910::RecountTotals()
{
    m_uiTotalWeight = 0;
    m_uiTotalAmount = 0;
    for (Entry_00590910* pEntry = Begin(); pEntry != End(); ++pEntry)
    {
        m_uiTotalAmount += pEntry->m_pItem->m_uiAmount;
        m_uiTotalWeight += pEntry->m_pItem->m_uiWeight / 3;
    }
}
