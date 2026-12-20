// c5d-cflags: -/arch:SSE2 +/arch:SSE
// The copy constructor of a 0x2c-byte record: the vector of f_0051d250.cpp (its own copy
// constructor), then ints, a flag and two floats, copied member by member.

// FireWorks container pieces (FFastVector.h), only what this needs.
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    struct FDefaultFastVectorAllocator;

    // src: SDK
    T* m_pData;
    // src: SDK
    unsigned int m_uiCurrSize;
    // src: SDK
    unsigned int m_uiCurrMaxSize;
};

// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class FAST_VEC_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
class FFastVector : public BaseVector<T, bPODType>
{
public:
    // Defined in f_0051d250.cpp.
    // src: SDK
    FFastVector(const FFastVector& RHS);
};

// src: GUESS (confidence: low)
struct Elem_0051d250;

// src: GUESS (confidence: low)
struct Record_0052e680
{
    // src: GUESS (confidence: low) [0x0052e680]
    Record_0052e680(const Record_0052e680& kOther);

    // src: GUESS (confidence: low)
    FFastVector<Elem_0051d250, true, 0x2b, 0x10b> m_kItems;  // +0x00
    // src: GUESS (confidence: low)
    int m_iA;                   // +0x0c
    // src: GUESS (confidence: low)
    int m_iB;                   // +0x10
    // src: GUESS (confidence: low)
    int m_iC;                   // +0x14
    // src: GUESS (confidence: low)
    bool m_bD;                  // +0x18
    // src: GUESS (confidence: low)
    float m_fE;                 // +0x1c
    // src: GUESS (confidence: low)
    float m_fF;                 // +0x20
    // src: GUESS (confidence: low)
    int m_iG;                   // +0x24
    // src: GUESS (confidence: low)
    int m_iH;                   // +0x28
};

Record_0052e680::Record_0052e680(const Record_0052e680& kOther)
    : m_kItems(kOther.m_kItems), m_iA(kOther.m_iA), m_iB(kOther.m_iB), m_iC(kOther.m_iC), m_bD(kOther.m_bD),
      m_fE(kOther.m_fE), m_fF(kOther.m_fF), m_iG(kOther.m_iG), m_iH(kOther.m_iH)
{
}
