// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// The implicit copy constructor of a large record: the part shared with other records, plain values and a list.
#include <new>

// src: GUESS (confidence: low)
struct Parts_004de860
{
    // Its code is Record_004db780's.
    // src: GUESS (confidence: low) [0x004db780]
    Parts_004de860(const Parts_004de860& kOther);
    // src: GUESS (confidence: low)
    int m_ai[0x4ac / 4];
};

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
// src: GUESS (confidence: low)
class FFastVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK
    FFastVector(const FFastVector& kOther);
};
// src: GUESS (confidence: low)
struct Elem_004ddbc0;

// src: GUESS (confidence: low)
struct Record_004de860
{
    // src: GUESS (confidence: low)
    Parts_004de860 m_kParts;        // +0x000
    int m_i4ac;                     // src: GUESS (confidence: low)
    int m_i4b0;                     // src: GUESS (confidence: low)
    int m_i4b4;                     // src: GUESS (confidence: low)
    unsigned int m_uiFlagsA : 31;   // +0x4b8, src: GUESS (confidence: low)
    unsigned int m_bFlagB : 1;      // src: GUESS (confidence: low)
    int m_i4bc;                     // src: GUESS (confidence: low)
    FFastVector<Elem_004ddbc0, true, 0x37, 0x0> m_kList;  // +0x4c0, src: GUESS (confidence: low)
    int m_i4cc;                     // src: GUESS (confidence: low)
    int m_i4d0;                     // src: GUESS (confidence: low)
    int m_i4d4;                     // src: GUESS (confidence: low)
    int m_i4d8;                     // src: GUESS (confidence: low)
    bool m_b4dc;                    // src: GUESS (confidence: low)
    float m_f4e0;                   // src: GUESS (confidence: low)
    float m_f4e4;                   // src: GUESS (confidence: low)
    float m_f4e8;                   // src: GUESS (confidence: low)
    float m_f4ec;                   // src: GUESS (confidence: low)
};

// Makes the compiler emit the copy constructor.
// src: GUESS (confidence: low)
void Use_004de860(void* pPlace, const Record_004de860& kOther)
{
    new (pPlace) Record_004de860(kOther);
}
