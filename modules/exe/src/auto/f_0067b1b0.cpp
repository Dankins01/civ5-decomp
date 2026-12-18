// Writes a trace record for item idx of the host (its index, a set flag and the item's float at
// +0xc), if there is such an item. The record comes from AllocTrace_0067b020.

// src: GUESS (confidence: medium) [0x0067b020]
void* AllocTrace_0067b020();

// src: GUESS (confidence: low)
struct TracedItem_0067b1b0
{
    // src: GUESS (confidence: low)
    int m_ai00[3];
    // src: GUESS (confidence: low)
    float m_fValue;
};

// src: GUESS (confidence: low)
struct TraceRecord_0067b1b0
{
    // src: GUESS (confidence: low)
    unsigned int m_uiIndex;
    // src: GUESS (confidence: low)
    bool m_bSet;
    // src: GUESS (confidence: low)
    float m_fValue;
};

// src: GUESS (confidence: low)
class Host_0049d870
{
public:
    // src: GUESS (confidence: low) [0x0067b1b0]
    void TraceAt(unsigned int idx);

    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    TracedItem_0067b1b0** m_items;
    // src: GUESS (confidence: low)
    unsigned int m_count;
};

void Host_0049d870::TraceAt(unsigned int idx)
{
    if (m_count > idx)
    {
        TraceRecord_0067b1b0* pRecord = (TraceRecord_0067b1b0*)AllocTrace_0067b020();
        pRecord->m_uiIndex = idx;
        pRecord->m_bSet = true;
        pRecord->m_fValue = m_items[idx]->m_fValue;
    }
}
