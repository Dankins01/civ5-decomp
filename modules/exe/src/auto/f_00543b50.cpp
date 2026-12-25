// c5d-cflags: -/GL -/EHsc -/arch:SSE2 +/arch:SSE
// Takes an entry out of a priority queue: its place in the pool becomes free, the last one of the heap takes its
// slot and moves up or down from there.

// src: SDK
template <class T> class SlotVector_00543b50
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
struct Value_00543b50
{
    int m_i00;     // src: GUESS (confidence: low)
    float m_fTie;  // src: GUESS (confidence: low)
    float m_fKey;  // src: GUESS (confidence: low)
    int m_i0c;     // src: GUESS (confidence: low)
    int m_i10;     // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Elem_00541f50
{
    Value_00543b50 m_kValue;       // src: GUESS (confidence: low)
    unsigned int m_uiSlot;  // +0x14, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Heap_00541db0
{
public:
    // src: GUESS (confidence: low) [0x00541db0]
    void SiftUp(unsigned int uiSlot);
    int m_i00;
    Elem_00541f50* m_pEntries;   // +0x04, src: GUESS (confidence: low)
    unsigned int m_uiEntries;    // +0x08, src: GUESS (confidence: low)
    unsigned int m_uiMaxEntries; // src: GUESS (confidence: low)
    SlotVector_00543b50<unsigned int> m_kSlots;  // +0x10, src: GUESS (confidence: low)
    unsigned int m_uiFirstFree;  // +0x1c, src: GUESS (confidence: low)
    unsigned int m_uiFree;       // +0x20, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class NodeHeap_00541e40 : public Heap_00541db0
{
public:
    // src: GUESS (confidence: low) [0x00541e40]
    void SiftDown(unsigned int uiSlot);
    // src: GUESS (confidence: low) [0x00541d60]
    bool IsLess(unsigned int uiA, unsigned int uiB) const;
    // src: GUESS (confidence: low)
    __forceinline void FreeEntry(unsigned int uiEntry)
    {
        ++m_uiFree;
        m_pEntries[uiEntry].m_uiSlot = m_uiFirstFree;
        m_uiFirstFree = uiEntry;
        if (m_uiFree == m_uiEntries)
        {
            m_uiEntries = 0;
            m_uiFree = 0;
        }
    }
    // src: GUESS (confidence: low) [0x00543b50]
    void Remove(unsigned int uiEntry);
};

void NodeHeap_00541e40::Remove(unsigned int uiEntry)
{
    unsigned int uiSlot = m_pEntries[uiEntry].m_uiSlot;
    FreeEntry(uiEntry);
    m_kSlots[uiSlot] = m_kSlots.back();
    m_kSlots.pop_back();
    if (uiSlot != m_kSlots.m_uiCurrSize && m_kSlots.m_uiCurrSize != 0)
    {
        if (uiSlot != 0 && IsLess(uiSlot, (uiSlot - 1) >> 1))
            SiftUp(uiSlot);
        else
            SiftDown(uiSlot);
    }
}
