#include <vector>
// src: GUESS (confidence: low)
class Item_0086eac0 {
public:
    // src: GUESS (confidence: low) [0x008845b0]
    void Unload();
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree_0086eac0(void* pvBlock);
// src: GUESS (confidence: low)
class Host_0086eac0 {
public:
    std::vector<Item_0086eac0*> m_items;  // src: GUESS (confidence: low)
    std::vector<void*> m_other;  // src: GUESS (confidence: low)
    void ClearAll();
};
void Host_0086eac0::ClearAll() {
    for (unsigned int i = 0; i < m_items.size(); ++i) {
        Item_0086eac0* pItem = m_items[i];
        if (pItem != 0) {
            pItem->Unload();
            FStringFree_0086eac0(pItem);
        }
    }
    m_items.clear();
    m_other.clear();
}
