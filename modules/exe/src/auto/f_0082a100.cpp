// src: GUESS (confidence: low)
struct Item_0082a100 {
    int m_ai0[3];  // src: GUESS (confidence: low)
    int m_iKey;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Table_0082a100 {
public:
    // src: GUESS (confidence: low) [0x008297b0]
    int Find(int iKey);
};
// src: GUESS (confidence: low) [0x04b9b8c0]
extern Table_0082a100 g_kTable_0082a100;

// src: GUESS (confidence: low) [0x0082a100]
int __stdcall FindItem_0082a100(const Item_0082a100* pkItem)
{
    if (pkItem)
        return g_kTable_0082a100.Find(pkItem->m_iKey);
    return 0;
}
