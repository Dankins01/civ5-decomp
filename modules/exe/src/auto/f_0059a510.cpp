// FireWorks vectors (CvGameCoreSource/FirePlace/include/FireWorks/FFastVector.h), declared here
// with only the members this constructor touches.

// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    BaseVector() : m_uiCurrSize(0), m_uiCurrMaxSize(0), m_pData(0) {}

    // src: SDK
    T* m_pData;
    // src: SDK
    unsigned int m_uiCurrSize;
    // src: SDK
    unsigned int m_uiCurrMaxSize;
};

// src: SDK
template <class T, bool bPODType> class FFastVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK
    FFastVector(unsigned int uiStartingMaxSize = 0) { this->m_pData = Alloc(uiStartingMaxSize); }

    // The heap path is left out: it is never taken for a starting size of 0.
    // src: SDK
    T* Alloc(unsigned int uiSize) { return 0; }
};

enum { INVALID_INDEX_0059a510 = 0x0fffffff };

// A doubly linked list whose nodes live in a pooled array (see PooledList_00618610).
// src: GUESS (confidence: low)
struct PooledList_0059a510
{
    PooledList_0059a510()
        : m_uiFirstFree(INVALID_INDEX_0059a510), m_iNumAllocated(0), m_iCount(0),
          m_uiHead(INVALID_INDEX_0059a510), m_uiTail(INVALID_INDEX_0059a510)
    {
    }

    // src: GUESS (confidence: low)
    unsigned int m_uiFirstFree;                 // +0x00
    // src: GUESS (confidence: low)
    int m_iNumAllocated;                        // +0x04
    // src: GUESS (confidence: low)
    FFastVector<int, true> m_kNodes;            // +0x08
    // src: GUESS (confidence: low)
    int m_iCount;                               // +0x14
    // src: GUESS (confidence: low)
    unsigned int m_uiHead;                      // +0x18
    // src: GUESS (confidence: low)
    unsigned int m_uiTail;                      // +0x1c
};

// src: GUESS (confidence: low)
class Unk_0059a510
{
public:
    // src: GUESS (confidence: low) [0x0059a510]
    Unk_0059a510();

    // src: GUESS (confidence: low)
    int m_i00;                                  // +0x000
    // src: GUESS (confidence: low)
    FFastVector<int, true> m_kVectorA;          // +0x004
    // src: GUESS (confidence: low)
    FFastVector<int, true> m_kVectorB;          // +0x010
    // src: GUESS (confidence: low)
    FFastVector<int, true> m_kVectorC;          // +0x01c
    char m_pad028[0x50];
    // src: GUESS (confidence: low)
    PooledList_0059a510 m_kList;                // +0x078
    // src: GUESS (confidence: low)
    FFastVector<int, true> m_kVectorD;          // +0x098
    // src: GUESS (confidence: low)
    FFastVector<int, true> m_kVectorE;          // +0x0a4
    // src: GUESS (confidence: low)
    int m_aiA[5];                               // +0x0b0
    // src: GUESS (confidence: low)
    int m_aiB[5];                               // +0x0c4
    // src: GUESS (confidence: low)
    int m_aiC[5];                               // +0x0d8
    // src: GUESS (confidence: low)
    int m_aiD[5];                               // +0x0ec
    // src: GUESS (confidence: low)
    int m_aiE[5];                               // +0x100
    // src: GUESS (confidence: low)
    int m_aiF[5];                               // +0x114
    // src: GUESS (confidence: low)
    int m_i128;                                 // +0x128
    // src: GUESS (confidence: low)
    int m_i12C;                                 // +0x12c
    // src: GUESS (confidence: low)
    int m_i130;                                 // +0x130
    // src: GUESS (confidence: low)
    float m_f134;                               // +0x134
    int m_i138;
    // src: GUESS (confidence: low)
    bool m_b13C;                                // +0x13c
    char m_pad13d[0x7b];
    // src: GUESS (confidence: low)
    FFastVector<int, true> m_kVectorF;          // +0x1b8
};

Unk_0059a510::Unk_0059a510()
    : m_i00(0), m_i128(0), m_i12C(0), m_i130(0), m_f134(0.0f), m_b13C(false)
{
    for (int i = 0; i < 5; ++i)
    {
        m_aiA[i] = 0;
        m_aiC[i] = 0;
        m_aiB[i] = 0;
        m_aiD[i] = 0;
        m_aiE[i] = 0;
        m_aiF[i] = 0;
    }
}
