// Adds every part of an item to the global queue.
struct Item_008334e0;  // src: GUESS (confidence: low)

// src: GUESS (confidence: low)
struct Queue_008334e0
{
    // src: GUESS (confidence: low) [0x008231b0]
    void Add(Item_008334e0* pItem, int iIndex);
};

// src: GUESS (confidence: low) [0x02ea1430]
extern Queue_008334e0* g_pQueue_008334e0;

// src: GUESS (confidence: low)
struct Item_008334e0
{
    int m_i00;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    unsigned int m_uiNumParts;

    // src: GUESS (confidence: low) [0x008334e0]
    void EnqueueAll();
};

void Item_008334e0::EnqueueAll()
{
    for (unsigned int i = 0; i < m_uiNumParts; ++i)
        g_pQueue_008334e0->Add(this, i);
}
