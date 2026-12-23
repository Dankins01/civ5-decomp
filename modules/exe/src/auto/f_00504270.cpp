// c5d-cflags: -/arch:SSE2 +/arch:SSE
// Copies the items of a table's row (32 at most) into a plain list, when the row is in use.
// src: GUESS (confidence: low)
struct ItemTableHolder_00501ec0
{
    // src: GUESS (confidence: low) [0x00501ec0]
    int GetItemId(unsigned int uiItem);
    // src: GUESS (confidence: low) [0x00501f70]
    int GetValueA4(unsigned int uiItem);
    // src: GUESS (confidence: low) [0x00501f90]
    int GetValueB0(unsigned int uiItem);
    // src: GUESS (confidence: low) [0x00502000]
    float GetValueAt(unsigned int uiItem);
    // src: GUESS (confidence: low) [0x00501fe0]
    bool IsFlag94(unsigned int uiItem);
    // src: GUESS (confidence: low)
    bool IsFree() const { return !m_bInUse; }

    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    unsigned int m_uiUnused : 31;
    // src: GUESS (confidence: low)
    unsigned int m_bInUse : 1;
    // src: GUESS (confidence: low)
    int m_i08;
    // src: GUESS (confidence: low)
    int m_i0c;
    // src: GUESS (confidence: low)
    unsigned int m_uiCount;
    // src: GUESS (confidence: low)
    char m_pad14[0x36c];
};

// src: GUESS (confidence: low)
struct Rows_00504270
{
    // src: GUESS (confidence: low)
    int m_ai00[2];
    // src: GUESS (confidence: low)
    ItemTableHolder_00501ec0* m_pData;
    // src: GUESS (confidence: low)
    unsigned int m_uiSize;

    // src: GUESS (confidence: low)
    bool Has(unsigned int uiRow) const { return uiRow < m_uiSize && !m_pData[uiRow].IsFree(); }
    // src: GUESS (confidence: low)
    ItemTableHolder_00501ec0& Get(unsigned int uiRow) { return m_pData[uiRow]; }
};

// src: GUESS (confidence: low)
struct Item_00504270
{
    // src: GUESS (confidence: low)
    int m_iId;
    // src: GUESS (confidence: low)
    int m_iValueA4;
    // src: GUESS (confidence: low)
    int m_iValueB0;
    // src: GUESS (confidence: low)
    float m_fValue;
    // src: GUESS (confidence: low)
    bool m_bFlag94;
};

// src: GUESS (confidence: low)
struct ItemList_00504270
{
    // src: GUESS (confidence: low)
    Item_00504270 m_akItems[32];
    // src: GUESS (confidence: low)
    unsigned int m_uiCount;
};

// src: GUESS (confidence: low)
class Owner_00504270
{
public:
    // src: GUESS (confidence: low) [0x00504270]
    void CopyItems(int iUnused, unsigned int uiRow, ItemList_00504270* pList);

    // src: GUESS (confidence: low)
    char m_pad000[0xc10];
    // src: GUESS (confidence: low)
    Rows_00504270* m_pRows;
};

void Owner_00504270::CopyItems(int iUnused, unsigned int uiRow, ItemList_00504270* pList)
{
    if (m_pRows->Has(uiRow))
    {
        ItemTableHolder_00501ec0* pRow = &m_pRows->Get(uiRow);
        pList->m_uiCount = pRow->m_uiCount < 32 ? pRow->m_uiCount : 32;
        for (unsigned int i = 0; i < pList->m_uiCount; ++i)
        {
            pList->m_akItems[i].m_iId = pRow->GetItemId(i);
            pList->m_akItems[i].m_iValueA4 = pRow->GetValueA4(i);
            pList->m_akItems[i].m_iValueB0 = pRow->GetValueB0(i);
            pList->m_akItems[i].m_fValue = pRow->GetValueAt(i);
            pList->m_akItems[i].m_bFlag94 = pRow->IsFlag94(i);
        }
    }
}
