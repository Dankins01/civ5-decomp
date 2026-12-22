// src: GUESS (confidence: low)
struct Item_005622d0 {
    int m_ai0[5];  // src: GUESS (confidence: low)
    int m_iValue;  // src: GUESS (confidence: low)
    int m_iActive;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Table_005622d0 {
public:
    // src: GUESS (confidence: low) [0x005622d0]
    int GetValue(const Item_005622d0* pkItem);
private:
    // src: GUESS (confidence: low) [0x00562220]
    int IsBlocked(const Item_005622d0* pkItem);
};

int Table_005622d0::GetValue(const Item_005622d0* pkItem)
{
    if (pkItem && pkItem->m_iActive && !IsBlocked(pkItem))
        return pkItem->m_iValue;
    return 0;
}
