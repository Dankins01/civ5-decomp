// src: GUESS (confidence: low)
struct Item_005625e0 {
    int m_ai0[6];  // src: GUESS (confidence: low)
    int m_iActive;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Table_005625e0 {
public:
    // src: GUESS (confidence: low) [0x005625e0]
    int Find(const Item_005625e0* pkItem);
private:
    // src: GUESS (confidence: low) [0x00562220]
    int IsBlocked(const Item_005625e0* pkItem);
    // src: GUESS (confidence: low) [0x004f3f30]
    int FindInner(const Item_005625e0* pkItem);
};

int Table_005625e0::Find(const Item_005625e0* pkItem)
{
    if (pkItem && pkItem->m_iActive && !IsBlocked(pkItem))
        return FindInner(pkItem);
    return 0;
}
