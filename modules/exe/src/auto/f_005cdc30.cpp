// c5d-cflags: -/EHsc
// Appends a copy of an item to a growable array, and returns the item's index.
#include <new>

// src: GUESS (confidence: low)
struct Record_005cd3e0
{
    // src: GUESS (confidence: low) [0x005cd3e0]
    Record_005cd3e0(const Record_005cd3e0& kOther);
    char m_aData[0x43c];
};

// src: GUESS (confidence: low)
struct Item_005cdc30
{
    int m_00, m_04, m_08, m_0c, m_10;
    Record_005cd3e0 m_kRecord;  // +0x14
    float m_fValue;             // +0x450, src: GUESS (confidence: medium)
};

// src: GUESS (confidence: low)
class Array_005cdc30
{
public:
    // src: GUESS (confidence: low) [0x005cd890]
    void Grow(int iMax);
    // src: GUESS (confidence: low) [0x005cdc30]
    int Add(const Item_005cdc30& kItem);

    Item_005cdc30* m_pData;  // src: GUESS (confidence: medium)
    int m_iCount;            // src: GUESS (confidence: medium)
    int m_iMax;              // src: GUESS (confidence: medium)
};

int Array_005cdc30::Add(const Item_005cdc30& kItem)
{
    if (m_iCount == m_iMax)
        Grow(m_iMax);
    new (m_pData + m_iCount) Item_005cdc30(kItem);
    return m_iCount++;
}
