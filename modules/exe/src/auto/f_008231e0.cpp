// Resets the active items of a null-terminated list and empties it.
// src: GUESS (confidence: low)
struct Item_008231e0
{
    char m_pad00[0x50];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    unsigned char m_ucFlags;

    // src: GUESS (confidence: low) [0x00833510]
    void Reset();
};

// src: GUESS (confidence: low)
struct Queue_008231e0
{
    char m_pad00000[0x1046c];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    Item_008231e0* m_apItems[0x8002];
    // src: GUESS (confidence: low)
    int m_iCount;

    // src: GUESS (confidence: low) [0x008231e0]
    void ResetItems();
};

void Queue_008231e0::ResetItems()
{
    for (Item_008231e0** ppItem = m_apItems; *ppItem; ++ppItem)
    {
        if (!((*ppItem)->m_ucFlags & 1))
            (*ppItem)->Reset();
    }
    m_iCount = 0;  // src: GUESS (confidence: low)
}
