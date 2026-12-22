// src: GUESS (confidence: low)
struct Item_004da450 {
    int m_ai0[14];  // src: GUESS (confidence: low)
    Item_004da450* m_pkNext;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Queue_004da450 {
public:
    // src: GUESS (confidence: low) [0x0082cba0]
    Item_004da450* CreateItem(int iKind, unsigned int uiPerBlock);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Queue_004da450* g_pkQueue_004da450;

// src: GUESS (confidence: low)
class Pool_004da450 {
public:
    // src: GUESS (confidence: low) [0x004da450]
    void Grow();
private:
    Item_004da450* m_pkFree;  // src: GUESS (confidence: low)
    unsigned int m_uiNeeded;  // src: GUESS (confidence: low)
    unsigned int m_uiPerBlock;  // src: GUESS (confidence: low)
    int m_iKind;  // src: GUESS (confidence: low)
};

void Pool_004da450::Grow()
{
    for (unsigned int uiBlocks = (m_uiNeeded + m_uiPerBlock - 1) / m_uiPerBlock; uiBlocks != 0; --uiBlocks)
    {
        Item_004da450* pkItem = g_pkQueue_004da450->CreateItem(m_iKind, m_uiPerBlock);
        pkItem->m_pkNext = m_pkFree;
        m_pkFree = pkItem;
    }
    m_uiNeeded = 0;
}
