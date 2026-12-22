// src: GUESS (confidence: low)
struct Item_005622a0 {
    int m_ai0[6];  // src: GUESS (confidence: low)
    int m_iActive;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Table_005622a0 {
public:
    // src: GUESS (confidence: low) [0x005622a0]
    bool IsActive(const Item_005622a0* pkItem);
private:
    // src: GUESS (confidence: low) [0x00562220]
    int IsBlocked(const Item_005622a0* pkItem);
};

bool Table_005622a0::IsActive(const Item_005622a0* pkItem)
{
    return (pkItem && pkItem->m_iActive && !IsBlocked(pkItem)) ? pkItem->m_iActive != 0 : false;
}
