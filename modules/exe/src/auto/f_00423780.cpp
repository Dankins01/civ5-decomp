// c5d-cflags: -/EHsc
// Destroys a static hash table at exit: frees its buckets, then its entries.
#include <stdlib.h>

// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* p);

// The FireWorks free, inlined here: small-object blocks go back to their allocator, the rest to free().
// src: GUESS (confidence: low)
inline void FireFree_0045dc20(void* p)
{
    if (!TryFreeSmallObject_0045dc20(p))
        free(p);
}

// The table's list of entries.
// src: GUESS (confidence: low)
struct EntryList_00423780
{
    // src: GUESS (confidence: low)
    ~EntryList_00423780()
    {
        Clear(this);
        FireFree_0045dc20(m_pHead);
        m_pHead = 0;
    }
    // src: GUESS (confidence: low) [0x00423a60]
    static void __stdcall Clear(EntryList_00423780* pList);
    int m_iAllocator;       // src: GUESS (confidence: low)
    void* m_pHead;          // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
};

// The table's vector of buckets.
// src: GUESS (confidence: low)
struct BucketVector_00423780
{
    // src: GUESS (confidence: low)
    ~BucketVector_00423780()
    {
        if (m_pFirst)
            FireFree_0045dc20(m_pFirst);
        m_pFirst = 0;
        m_pLast = 0;
        m_pEnd = 0;
    }
    int m_iAllocator;  // src: GUESS (confidence: low)
    void* m_pFirst;    // src: GUESS (confidence: low)
    void* m_pLast;     // src: GUESS (confidence: low)
    void* m_pEnd;      // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct HashTable_00423780
{
    // src: GUESS (confidence: low)
    __forceinline ~HashTable_00423780() {}
    EntryList_00423780 m_kList;     // src: GUESS (confidence: low)
    BucketVector_00423780 m_kVec;   // src: GUESS (confidence: low)
    unsigned int m_uiMask;          // src: GUESS (confidence: low)
    unsigned int m_uiMaxIndex;      // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x06027584]
HashTable_00423780 g_kTable_06027584;
