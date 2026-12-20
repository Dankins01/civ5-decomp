// Adds one part of an item to the global queue.
struct Item_008334c0;  // src: GUESS (confidence: low)

// src: GUESS (confidence: low)
struct Queue_008334c0
{
    // src: GUESS (confidence: low) [0x008231b0]
    void Add(Item_008334c0* pItem, int iIndex);
};

// src: GUESS (confidence: low) [0x02ea1430]
extern Queue_008334c0* g_pQueue_008334c0;

// src: GUESS (confidence: low)
struct Item_008334c0
{
    // src: GUESS (confidence: low) [0x008334c0]
    void Enqueue(int iIndex);
};

void Item_008334c0::Enqueue(int iIndex)
{
    g_pQueue_008334c0->Add(this, iIndex);
}
