// c5d-cflags: -/GL -/EHsc -/arch:SSE2 +/arch:SSE
// Takes an entry out of a priority queue: its place in the pool becomes free, the last one of the heap takes its
// slot and moves up or down from there.

// src: SDK
template <class T> class SlotVector_0053f6c0
{
public:
    // src: SDK
    __forceinline T& operator[](unsigned int ui) { return m_pData[ui]; }
    // src: SDK
    __forceinline const T& operator[](unsigned int ui) const { return m_pData[ui]; }
    // src: SDK
    __forceinline T& back() { return *(m_pData + m_uiCurrSize - 1); }
    // src: SDK
    __forceinline void pop_back() { Destroy(&m_pData[--m_uiCurrSize], 1); }
    // src: SDK
    __forceinline void Destroy(T* pData, unsigned int uiCount)
    {
        for (unsigned int i = 0; i < uiCount; ++i)
            pData[i].~T();
    }
    T* m_pData;                    // src: SDK
    unsigned int m_uiCurrSize;     // src: SDK
    unsigned int m_uiCurrMaxSize;  // src: SDK
};
// src: GUESS (confidence: low)
struct Item_0053f6c0
{
    int m_ai00[2];
    unsigned int m_uiKey;  // +0x08, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Entry_0053f6c0
{
    Item_0053f6c0* m_pItem;  // src: GUESS (confidence: low)
    unsigned int m_uiSlot;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Heap_0053ebc0
{
public:
    // src: GUESS (confidence: low) [0x0053ebc0]
    void SiftUp(unsigned int uiSlot);
    int m_i00;
    Entry_0053f6c0* m_pEntries;   // +0x04, src: GUESS (confidence: low)
    unsigned int m_uiEntries;    // +0x08, src: GUESS (confidence: low)
    unsigned int m_uiMaxEntries; // src: GUESS (confidence: low)
    SlotVector_0053f6c0<unsigned int> m_kSlots;  // +0x10, src: GUESS (confidence: low)
    unsigned int m_uiFirstFree;  // +0x1c, src: GUESS (confidence: low)
    unsigned int m_uiFree;       // +0x20, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class PriorityQueue_0053ec40 : public Heap_0053ebc0
{
public:
    // src: GUESS (confidence: low) [0x0053ec40]
    void SiftDown(unsigned int uiSlot);
    // src: GUESS (confidence: low) [0x0053f6c0]
    void Remove(unsigned int uiEntry);
    // src: GUESS (confidence: low)
    __forceinline bool IsBefore(unsigned int uiA, unsigned int uiB) const
    {
        return m_pEntries[m_kSlots[uiA]].m_pItem->m_uiKey > m_pEntries[m_kSlots[uiB]].m_pItem->m_uiKey;
    }
};

void PriorityQueue_0053ec40::Remove(unsigned int uiEntry)
{
    unsigned int uiSlot = m_pEntries[uiEntry].m_uiSlot;
    ++m_uiFree;
    m_pEntries[uiEntry].m_uiSlot = m_uiFirstFree;
    m_uiFirstFree = uiEntry;
    if (m_uiFree == m_uiEntries)
    {
        m_uiEntries = 0;
        m_uiFree = 0;
    }
    m_kSlots[uiSlot] = m_kSlots.back();
    m_kSlots.pop_back();
    if (uiSlot != m_kSlots.m_uiCurrSize && m_kSlots.m_uiCurrSize != 0)
    {
        if (uiSlot != 0 && IsBefore(uiSlot, (uiSlot - 1) >> 1))
            SiftUp(uiSlot);
        else
            SiftDown(uiSlot);
    }
}
