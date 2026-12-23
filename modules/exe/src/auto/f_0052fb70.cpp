// c5d-cflags: -/GL -/EHsc
// Constructor of a record table: empty, with room for 1024 of the records of f_0052f3e0.cpp.

// FireWorks container pieces (FFastVector.h), only what this needs.
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    BaseVector()
    {
        m_uiCurrSize = 0;
        m_uiCurrMaxSize = 0;
        m_pData = 0;
    }

    // src: SDK
    struct FDefaultFastVectorAllocator
    {
    };

    T* m_pData;                    // src: SDK
    unsigned int m_uiCurrSize;     // src: SDK
    unsigned int m_uiCurrMaxSize;  // src: SDK
};

// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class FAST_VEC_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
class FFastVector : public BaseVector<T, bPODType>
{
public:
    // Built in f_0052f3e0.cpp.
    // src: SDK [0x0052f3e0]
    void SetSize(unsigned int uiFit);
    // src: SDK
    void reserve(unsigned int uiCount)
    {
        if (this->m_uiCurrMaxSize < uiCount)
            SetSize(uiCount);
    }
};

struct Record_0052e680;  // src: GUESS (confidence: low)

// src: GUESS (confidence: low)
struct Range_0052fb70
{
    Range_0052fb70() { m_iFirst = m_iLast = 0; }
    // src: GUESS (confidence: low)
    int m_iFirst;
    // src: GUESS (confidence: low)
    int m_iLast;
};

// src: GUESS (confidence: low)
class RecordTable_0052fb70
{
public:
    // src: GUESS (confidence: low) [0x0052fb70]
    RecordTable_0052fb70();

    // src: GUESS (confidence: low)
    bool m_b00;   // +0x00
    // src: GUESS (confidence: low)
    Range_0052fb70 m_kRange;  // +0x04
    char m_pad0c[0x14 - 0x0c];
    // src: GUESS (confidence: low)
    FFastVector<Record_0052e680, false, 0x2b, 0x10b> m_kRecords;  // +0x14
};

RecordTable_0052fb70::RecordTable_0052fb70() : m_b00(false)
{
    m_kRecords.reserve(1024);
}
