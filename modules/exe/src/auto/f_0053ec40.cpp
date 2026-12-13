// src: GUESS (confidence: low) [0x0053ec40]
struct HeapItem_0053ec40
{
    int m_00;
    int m_04;
    unsigned int m_uiPriority;
};

// src: GUESS (confidence: low) [0x0053ec40]
struct HeapEntry_0053ec40
{
    HeapItem_0053ec40* m_pItem;
    unsigned int m_uiHeapPos;
};

// src: GUESS (confidence: low) [0x0053ec40]
class PriorityQueue_0053ec40
{
public:
    // src: GUESS (confidence: low) [0x0053ec40]
    void SiftDown(unsigned int pos);

    unsigned int Priority(unsigned int pos) const
    {
        return m_pEntries[m_pHeap[pos]].m_pItem->m_uiPriority;
    }

    int m_00;
    HeapEntry_0053ec40* m_pEntries;
    char m_pad08[0x08];
    int* m_pHeap;
    unsigned int m_uiCount;
};

void PriorityQueue_0053ec40::SiftDown(unsigned int pos)
{
    int index = m_pHeap[pos];
    unsigned int count = m_uiCount;
    HeapEntry_0053ec40& entry = m_pEntries[index];
    while (pos * 2 + 1 < count)
    {
        unsigned int child = pos * 2 + 1;
        if (pos * 2 + 2 < count && Priority(pos * 2 + 2) > Priority(pos * 2 + 1))
            child = pos * 2 + 2;
        if (Priority(child) <= entry.m_pItem->m_uiPriority)
            break;
        m_pHeap[pos] = m_pHeap[child];
        m_pEntries[m_pHeap[pos]].m_uiHeapPos = pos;
        pos = child;
    }
    m_pHeap[pos] = index;
    m_pEntries[index].m_uiHeapPos = pos;
}
