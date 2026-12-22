#include <vector>

// src: GUESS (confidence: low)
class Item_0084db60 {
public:
    // src: GUESS (confidence: low) [0x00859f60]
    bool Update(int iTime);
};
// src: GUESS (confidence: low)
class List_0084db60 {
public:
    // src: GUESS (confidence: low) [0x0084db60]
    bool Update(unsigned int uiItem, int iTime);
private:
    int m_ai0[19];  // src: GUESS (confidence: low)
    std::vector<Item_0084db60*> m_kItems;  // src: GUESS (confidence: low)
};

bool List_0084db60::Update(unsigned int uiItem, int iTime)
{
    if (uiItem < m_kItems.size())
    {
        Item_0084db60* pkItem = m_kItems[uiItem];
        if (pkItem)
            return pkItem->Update(iTime);
    }
    return false;
}
