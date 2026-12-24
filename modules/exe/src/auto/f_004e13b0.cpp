// c5d-cflags: -/EHsc -/GL
// Takes an empty record from a pool: the first of the free chain, or a new one at the end.

// src: GUESS (confidence: low)
struct Record_004de860
{
    // src: GUESS (confidence: low) [0x004d93e0]
    ~Record_004de860();
    char m_ac000[0x4b8];
    unsigned int m_uiNext : 31;  // +0x4b8, src: GUESS (confidence: low)
    unsigned int m_bFree : 1;    // src: GUESS (confidence: low)
    char m_ac4bc[0x34];
};
// src: GUESS (confidence: low)
class RecordVector_004e13b0
{
public:
    // src: SDK [0x004e04a0]
    void GrowSize(unsigned int uiFit);
    // src: SDK
    __forceinline void* Extend()
    {
        unsigned int uiNew = m_uiCurrSize;
        if (m_uiCurrSize == m_uiCurrMaxSize)
            GrowSize(uiNew + 1);
        m_uiCurrSize = uiNew + 1;
        return &m_pData[uiNew];
    }
    Record_004de860* m_pData;      // src: SDK
    unsigned int m_uiCurrSize;     // src: SDK
    unsigned int m_uiCurrMaxSize;  // src: SDK
};
// src: SDK
class Allocator_004e13b0
{
public:
    unsigned int m_uiFirstEmpty;  // src: SDK
    unsigned int m_uiSize;        // src: SDK
    RecordVector_004e13b0 m_vec;   // src: SDK
};

// src: SDK [0x004e13b0]
void* AllocateRecord_004e13b0(unsigned int nBytes, Allocator_004e13b0& kPool)
{
    unsigned int uiPos;
    void* pBuf;
    if (kPool.m_uiFirstEmpty == 0xfffffff)
    {
        uiPos = kPool.m_vec.m_uiCurrSize;
        pBuf = kPool.m_vec.Extend();
        static_cast<Record_004de860*>(pBuf)->m_bFree = 0;
    }
    else
    {
        uiPos = kPool.m_uiFirstEmpty;
        Record_004de860* pReused = &kPool.m_vec.m_pData[uiPos];
        pBuf = pReused;
        kPool.m_uiFirstEmpty = pReused->m_uiNext;
        pReused->~Record_004de860();
        pReused->m_bFree = 0;
    }
    ++kPool.m_uiSize;
    return pBuf;
}
