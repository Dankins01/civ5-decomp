// c5d-cflags: -/arch:SSE2 +/arch:SSE
// The copy constructor of the 0x80-byte element of f_00663290.cpp: six ints, four floats, a
// 64-byte block, then the vectors of f_00662e10.cpp and f_00662f30.cpp (their own copy
// constructors), member by member.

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
    // Defined in the copy constructors' own files.
    // src: SDK
    FFastVector(const FFastVector& RHS);
};

// src: GUESS (confidence: low)
struct Elem_00662e10;
// src: GUESS (confidence: low)
struct Elem_00662f30;

// src: GUESS (confidence: low)
struct Block64_00663080
{
    // src: GUESS (confidence: low)
    float m_af[16];
};

// src: GUESS (confidence: low)
struct Elem_00663290
{
    // src: GUESS (confidence: low) [0x00663080]
    Elem_00663290(const Elem_00663290& kOther);

    // src: GUESS (confidence: low)
    int m_iA;                   // +0x00
    // src: GUESS (confidence: low)
    int m_iB;                   // +0x04
    // src: GUESS (confidence: low)
    int m_iC;                   // +0x08
    // src: GUESS (confidence: low)
    int m_iD;                   // +0x0c
    // src: GUESS (confidence: low)
    int m_iE;                   // +0x10
    // src: GUESS (confidence: low)
    int m_iF;                   // +0x14
    // src: GUESS (confidence: low)
    float m_fA;                 // +0x18
    // src: GUESS (confidence: low)
    float m_fB;                 // +0x1c
    // src: GUESS (confidence: low)
    float m_fC;                 // +0x20
    // src: GUESS (confidence: low)
    float m_fD;                 // +0x24
    // src: GUESS (confidence: low)
    Block64_00663080 m_kBlock;  // +0x28
    // src: GUESS (confidence: low)
    FFastVector<Elem_00662e10, true, 0x40, 0> m_kFirst;     // +0x68
    // src: GUESS (confidence: low)
    FFastVector<Elem_00662f30, true, 0x40, 0> m_kSecond;    // +0x74
};

Elem_00663290::Elem_00663290(const Elem_00663290& kOther)
    : m_iA(kOther.m_iA), m_iB(kOther.m_iB), m_iC(kOther.m_iC), m_iD(kOther.m_iD), m_iE(kOther.m_iE),
      m_iF(kOther.m_iF), m_fA(kOther.m_fA), m_fB(kOther.m_fB), m_fC(kOther.m_fC), m_fD(kOther.m_fD),
      m_kBlock(kOther.m_kBlock), m_kFirst(kOther.m_kFirst), m_kSecond(kOther.m_kSecond)
{
}
