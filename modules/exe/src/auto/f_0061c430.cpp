// c5d-cflags: -/EHsc -/GL
// Adds a number of copies of one entry to a list, and notes whether the list had to grow for them.
#include <new>

// src: GUESS (confidence: low)
struct Elem_00619050
{
    int m_ai00[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
template <class T, unsigned int uiCapacity, bool bPODType, unsigned int uiPool, unsigned int uiTag> class FStaticVector
{
public:
    // src: GUESS (confidence: low) [0x00619050 for Elem_00619050, 0x40]
    FStaticVector(const FStaticVector& kOther);
    int m_ai00[0xc4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Entry_0061c430
{
    // src: GUESS (confidence: low)
    __forceinline Entry_0061c430(const Entry_0061c430& kOther)
        : m_kElems(kOther.m_kElems), m_f310(kOther.m_f310), m_f314(kOther.m_f314)
    {
    }
    FStaticVector<Elem_00619050, 0x40, true, 0, 0> m_kElems;  // src: GUESS (confidence: low)
    float m_f310;  // src: GUESS (confidence: low)
    float m_f314;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class EntryVector_0061c430
{
public:
    // src: GUESS (confidence: low) [0x0061b590]
    void GrowSize_0061b590(unsigned int uiFit);

    Entry_0061c430* m_pData;    // src: GUESS (confidence: low)
    unsigned int m_uiSize;      // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class EntryList_0061c430
{
public:
    // src: GUESS (confidence: low) [0x0061c430]
    void Add(const Entry_0061c430& kEntry, unsigned int uiCount);
    EntryVector_0061c430 m_kEntries;  // src: GUESS (confidence: low)
    int m_ai0c[0xd26];                // src: GUESS (confidence: low)
    bool m_bIsResized;                   // +0x34a4, src: GUESS (confidence: low)
};

void EntryList_0061c430::Add(const Entry_0061c430& kEntry, unsigned int uiCount)
{
    m_bIsResized = false;
    uiCount += m_kEntries.m_uiSize;
    if (uiCount > m_kEntries.m_uiCapacity)
        m_kEntries.GrowSize_0061b590(uiCount);
    for (unsigned int i = m_kEntries.m_uiSize; i < uiCount; ++i)
        new ((void*)&m_kEntries.m_pData[i]) Entry_0061c430(kEntry);
    m_kEntries.m_uiSize = uiCount;
}
