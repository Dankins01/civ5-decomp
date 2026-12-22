// Stores a volume scale and applies it to every loaded item of the two item lists.

// src: GUESS (confidence: low)
struct Item_0087e530
{
    int m_ai0[25];   // src: GUESS (confidence: low)
    float m_fScale;  // +0x64, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct ItemRef_0087e530
{
    int m_i0;                // src: GUESS (confidence: low)
    int m_i4;                // src: GUESS (confidence: low)
    Item_0087e530* m_pItem;  // +0x08, src: GUESS (confidence: medium)
};

// src: GUESS (confidence: low)
struct ItemList_0087e530
{
    int m_i0;                   // src: GUESS (confidence: low)
    ItemRef_0087e530* m_pBegin;  // +0x04, src: GUESS (confidence: medium)
    ItemRef_0087e530* m_pEnd;    // +0x08, src: GUESS (confidence: medium)
    ItemRef_0087e530* m_pLimit;  // +0x0c, src: GUESS (confidence: medium)
};

// src: GUESS (confidence: low)
class Scaler_0087e530
{
public:
    // src: GUESS (confidence: low) [0x0087e530]
    void SetScale(float fScale);

    ItemList_0087e530 m_kFirst;   // +0x00, src: GUESS (confidence: low)
    ItemList_0087e530 m_kSecond;  // +0x10, src: GUESS (confidence: low)
    int m_ai20[2];                // src: GUESS (confidence: low)
    float m_fScale;               // +0x28, src: GUESS (confidence: medium)
};

void Scaler_0087e530::SetScale(float fScale)
{
    m_fScale = fScale;
    for (ItemRef_0087e530* p = m_kFirst.m_pBegin; p != m_kFirst.m_pEnd; ++p)
    {
        if (p->m_pItem != 0)
            p->m_pItem->m_fScale *= m_fScale;
    }
    for (ItemRef_0087e530* p = m_kSecond.m_pBegin; p != m_kSecond.m_pEnd; ++p)
    {
        if (p->m_pItem != 0)
            p->m_pItem->m_fScale *= m_fScale;
    }
}
