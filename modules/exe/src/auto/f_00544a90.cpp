// c5d-cflags: -/GL -/EHsc -/arch:SSE2 +/arch:SSE
// Puts a value into a priority queue; its entry is a free one of the pool or a new one. Answers the entry's index.
#include <new>

// src: GUESS (confidence: low)
struct TempHeapAllocator_0050cdf0;
// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID, class FAST_VEC_ALLOC> class FFastVector
{
public:
    // src: SDK [0x00543cf0]
    unsigned int push_back(const T& element);
    // src: SDK
    __forceinline unsigned int PushBack(const T& element)
    {
        if (m_uiCurrSize == m_uiCurrMaxSize)
            GrowSize(m_uiCurrMaxSize);
        new ((void*)&m_pData[m_uiCurrSize]) T(element);
        return m_uiCurrSize++;
    }
    // src: SDK [0x00542310]
    void GrowSize(unsigned int uiFit);
    T* m_pData;                    // src: SDK
    unsigned int m_uiCurrSize;     // src: SDK
    unsigned int m_uiCurrMaxSize;  // src: SDK
};
// src: GUESS (confidence: low)
struct Value_00544a90
{
    __forceinline Value_00544a90() {}
    int m_i00;     // src: GUESS (confidence: low)
    float m_fTie;  // src: GUESS (confidence: low)
    float m_fKey;  // src: GUESS (confidence: low)
    int m_i0c;     // src: GUESS (confidence: low)
    int m_i10;     // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Elem_00541f50
{
    __forceinline Elem_00541f50() {}
    Value_00544a90 m_kValue; // src: GUESS (confidence: low)
    unsigned int m_uiSlot;  // +0x14, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Elem_00542310
{
    __forceinline Elem_00542310(unsigned int uiEntry) : m_uiEntry(uiEntry) {}
    unsigned int m_uiEntry;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Heap_00541db0
{
public:
    // src: GUESS (confidence: low) [0x00541db0]
    void SiftUp(unsigned int uiSlot);
    // src: GUESS (confidence: low) [0x00544a90]
    unsigned int Push(const Value_00544a90& kValue);
    // src: GUESS (confidence: low)
    __forceinline unsigned int AllocEntry()
    {
        unsigned int uiEntry;
        if (m_uiFree > 0)
        {
            uiEntry = m_uiFirstFree;
            m_uiFirstFree = m_kEntries.m_pData[uiEntry].m_uiSlot;
            --m_uiFree;
        }
        else
        {
            uiEntry = m_kEntries.m_uiCurrSize;
            m_kEntries.push_back(Elem_00541f50());
        }
        return uiEntry;
    }
    int m_i00;
    // src: GUESS (confidence: low)
    FFastVector<Elem_00541f50, true, 0x2c, 3, TempHeapAllocator_0050cdf0> m_kEntries;
    // src: GUESS (confidence: low)
    FFastVector<Elem_00542310, true, 0x2c, 3, TempHeapAllocator_0050cdf0> m_kSlots;
    unsigned int m_uiFirstFree;  // +0x1c, src: GUESS (confidence: low)
    unsigned int m_uiFree;       // +0x20, src: GUESS (confidence: low)
};

unsigned int Heap_00541db0::Push(const Value_00544a90& kValue)
{
    unsigned int uiEntry = AllocEntry();
    m_kEntries.m_pData[uiEntry].m_kValue = kValue;
    unsigned int uiSlot = m_kSlots.m_uiCurrSize;
    m_kSlots.PushBack(uiEntry);
    SiftUp(uiSlot);
    return uiEntry;
}
