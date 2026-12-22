// Starts the entry tree over: empties the pool's free list, takes a fresh root entry (Alloc,
// f_00543bd0.cpp), gives it the value and marks all its links as none (-1).

// The 40-byte pool entry (as in f_00543bd0.cpp).
// src: GUESS (confidence: low)
struct Elem_00541d10
{
    // src: GUESS (confidence: low)
    unsigned int m_uiNext;
    // src: GUESS (confidence: low)
    int m_i04;
    // src: GUESS (confidence: low)
    int m_i08;
    // src: GUESS (confidence: low)
    int m_i0c;
    // src: GUESS (confidence: low)
    int m_i10;
    // src: GUESS (confidence: low)
    int m_i14;
    // src: GUESS (confidence: low)
    int m_i18;
    // src: GUESS (confidence: low)
    int m_i1c;
    // src: GUESS (confidence: low)
    int m_i20;
    // src: GUESS (confidence: low)
    int m_i24;
};

// Only what is used here (the pool of f_00543bd0.cpp, its vector seen as its three fields).
// src: GUESS (confidence: low)
class EntryPool_00543bd0
{
public:
    // src: GUESS (confidence: low) [0x00543bd0]
    unsigned int Alloc();

    // src: GUESS (confidence: low)
    Elem_00541d10* m_pEntries;
    // src: GUESS (confidence: low)
    unsigned int m_uiSize;
    // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;
    // src: GUESS (confidence: low)
    unsigned int m_uiFirstFree;
    // src: GUESS (confidence: low)
    unsigned int m_uiFreeCount;
};

// src: GUESS (confidence: low)
class EntryTree_00544190 : public EntryPool_00543bd0
{
public:
    // src: GUESS (confidence: low) [0x00544190]
    void Init(int iValue);

    // src: GUESS (confidence: low)
    unsigned int m_uiRoot;  // +0x14
};

void EntryTree_00544190::Init(int iValue)
{
    m_uiFirstFree = 0;
    m_uiFreeCount = 0;
    m_uiRoot = Alloc();
    m_pEntries[m_uiRoot].m_i0c = iValue;
    m_pEntries[m_uiRoot].m_i10 = 0;
    m_pEntries[m_uiRoot].m_i14 = -1;
    m_pEntries[m_uiRoot].m_i04 = -1;
    m_pEntries[m_uiRoot].m_i08 = -1;
    m_pEntries[m_uiRoot].m_uiNext = (unsigned int)-1;
    m_pEntries[m_uiRoot].m_i18 = -1;
    m_pEntries[m_uiRoot].m_i1c = -1;
}
