// c5d-cflags: -/EHsc -/GL
// Destructor of a layout: its pictures, its lists and its pool of regions.

// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// src: GUESS (confidence: low)
template <class T> struct Vector_0059a7b0
{
    // src: SDK
    __forceinline ~Vector_0059a7b0() { Free(m_pData, m_uiCurrSize); }
    // src: SDK
    __forceinline void Destroy(T* pData, unsigned int uiCount)
    {
        for (unsigned int i = 0; i < uiCount; ++i)
            pData[i].~T();
    }
    // src: SDK
    __forceinline void Free(T* pData, unsigned int uiCount)
    {
        Destroy(pData, uiCount);
        FireFreeAligned(pData);
    }
    T* m_pData;                    // src: SDK
    unsigned int m_uiCurrSize;     // src: SDK
    unsigned int m_uiCurrMaxSize;  // src: SDK
};
// src: GUESS (confidence: low)
struct Plain_0059a7b0
{
    // src: GUESS (confidence: low)
    __forceinline ~Plain_0059a7b0() { FireFreeAligned(m_pData); }
    void* m_pData;          // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMax;   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Record_00597270;
// src: GUESS (confidence: low)
struct RecordVector_00597270
{
    // src: SDK
    __forceinline ~RecordVector_00597270() { Free(m_pRecords, m_uiCount); }
    // src: SDK
    __forceinline void Free(Record_00597270* pRecords, unsigned int uiCount)
    {
        DestroyRange(pRecords, uiCount);
        FireFreeAligned(pRecords);
    }
    // src: SDK
    __forceinline void clear()
    {
        DestroyRange(m_pRecords, m_uiCount);
        m_uiCount = 0;
    }
    // src: GUESS (confidence: low) [0x00597270]
    void DestroyRange(Record_00597270* pRecords, unsigned int uiCount);
    Record_00597270* m_pRecords;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;       // src: GUESS (confidence: low)
    unsigned int m_uiMax;         // src: GUESS (confidence: low)
};
// src: SDK
struct Pool_0059a7b0
{
    // src: SDK
    __forceinline ~Pool_0059a7b0()
    {
        m_uiFirstEmpty = 0xfffffff;
        m_vec.clear();
        m_uiSize = 0;
    }
    unsigned int m_uiFirstEmpty;    // src: SDK
    unsigned int m_uiSize;          // src: SDK
    RecordVector_00597270 m_vec;    // src: SDK
};
// src: GUESS (confidence: low)
class Entry_0082a120
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~Entry_0082a120() { Register(); }
    // src: GUESS (confidence: low) [0x0082a120]
    void Register();
    int m_ai00[13];
};
// src: GUESS (confidence: low)
class Layout_0059a880
{
public:
    // src: GUESS (confidence: low) [0x0059a7b0]
    ~Layout_0059a880();
    int m_i00;
    Plain_0059a7b0 m_k04;                    // src: GUESS (confidence: low)
    Plain_0059a7b0 m_k10;                    // src: GUESS (confidence: low)
    Plain_0059a7b0 m_k1c;                    // src: GUESS (confidence: low)
    char m_ac28[0x50];
    Pool_0059a7b0 m_kRegions;                      // +0x078, src: GUESS (confidence: low)
    int m_ai8c[3];
    Vector_0059a7b0<Vector_0059a7b0<int> > m_k98;   // src: GUESS (confidence: low)
    Vector_0059a7b0<int> m_ka4;                    // src: GUESS (confidence: low)
    char m_acb0[0x108];
    Vector_0059a7b0<Entry_0082a120> m_kPictures;   // +0x1b8, src: GUESS (confidence: low)
};

Layout_0059a880::~Layout_0059a880()
{
}
