// c5d-cflags: -/EHsc -/GL
// Destroys the map of items that f_005220c0.cpp constructs.

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// src: GUESS (confidence: low)
class Grid_005220c0
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~Grid_005220c0()
    {
        Clear();
        FStringFree(m_puiCells);
    }
    // src: GUESS (confidence: low) [0x005133c0]
    void Clear();
    int m_ai00[6];
    unsigned int* m_puiCells;  // +0x18, src: GUESS (confidence: low)
    int m_ai1c[3];
};
// src: GUESS (confidence: low)
struct Vector_005221d0
{
    // src: GUESS (confidence: low)
    __forceinline ~Vector_005221d0() { Free(m_pData, m_uiSize); }
    __forceinline void Free(void* pData, unsigned int uiSize)
    {
        Destroy(pData, uiSize);
        FireFreeAligned(pData);
    }
    __forceinline void Destroy(void* pData, unsigned int uiSize)
    {
        for (unsigned int i = 0; i < uiSize; ++i)
            ;
    }
    __forceinline void Clear()
    {
        Destroy(m_pData, m_uiSize);
        m_uiSize = 0;
    }
    void* m_pData;          // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMax;   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Plain_005221d0
{
    // src: GUESS (confidence: low)
    __forceinline ~Plain_005221d0() { FireFreeAligned(m_pData); }
    void* m_pData;          // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMax;   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Items_005221d0
{
    // src: GUESS (confidence: low)
    __forceinline ~Items_005221d0()
    {
        m_uiFirstEmpty = 0xfffffff;
        m_kItems.Clear();
        m_uiSize = 0;
    }
    unsigned int m_uiFirstEmpty;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;        // src: GUESS (confidence: low)
    Vector_005221d0 m_kItems;      // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Entry_005145f0;
// src: GUESS (confidence: low)
struct EntryVector_005145f0
{
    // src: GUESS (confidence: low)
    __forceinline ~EntryVector_005145f0() { Free(m_pData, m_uiSize); }
    // src: GUESS (confidence: low)
    __forceinline void Free(Entry_005145f0* pEntries, unsigned int uiCount)
    {
        DestroyRange(pEntries, uiCount);
        FireFreeAligned(pEntries);
    }
    // src: GUESS (confidence: low) [0x005145f0]
    void DestroyRange(Entry_005145f0* pEntries, unsigned int uiCount);
    Entry_005145f0* m_pData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;    // src: GUESS (confidence: low)
    unsigned int m_uiMax;     // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct StaticVector_005221d0
{
    // src: GUESS (confidence: low)
    __forceinline ~StaticVector_005221d0()
    {
        if (m_pData != (void*)m_acData)
            FireFreeAligned(m_pData);
    }
    void* m_pData;          // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMax;   // src: GUESS (confidence: low)
    char m_acData[0x400];   // src: GUESS (confidence: low)
    bool m_bResized;        // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Chain_005220c0
{
    int m_ai00[3];
    Vector_005221d0 m_kLinks;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class ItemMap_005220c0
{
public:
    // src: GUESS (confidence: low) [0x005221d0]
    ~ItemMap_005220c0();
    char m_ac00[0x6c];
    Grid_005220c0 m_kGrid;            // +0x6c, src: GUESS (confidence: low)
    Items_005221d0 m_kItems;           // +0x94, src: GUESS (confidence: low)
    int m_aia8[3];
    EntryVector_005145f0 m_kEntries;  // +0xb4, src: GUESS (confidence: low)
    StaticVector_005221d0 m_kUsed;     // +0xc0, src: GUESS (confidence: low)
    Plain_005221d0 m_kFirst;          // +0x4d0, src: GUESS (confidence: low)
    int m_ai4dc[2];
    Vector_005221d0 m_kSecond;         // +0x4e4, src: GUESS (confidence: low)
    int m_i4f0;
    Plain_005221d0 m_kThird;          // +0x4f4, src: GUESS (confidence: low)
    Plain_005221d0 m_kFourth;         // +0x500, src: GUESS (confidence: low)
};

ItemMap_005220c0::~ItemMap_005220c0()
{
}
