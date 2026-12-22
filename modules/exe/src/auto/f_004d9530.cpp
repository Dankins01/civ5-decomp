// Adds an element to the owner's vector at +0x4c0 (the buffer f_004d93e0.cpp frees) and returns
// its index: a forward to FFastVector::push_back (f_004d93f0.cpp).

// FireWorks container pieces (FFastVector.h), only what this needs.
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    struct FDefaultFastVectorAllocator
    {
    };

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
    // src: SDK [0x004d93f0]
    unsigned int push_back(const T& element);
};

// src: GUESS (confidence: low)
struct Elem_004d9010
{
    // src: GUESS (confidence: low)
    struct Block
    {
        // src: GUESS (confidence: low)
        int m_ai[16];
    };

    // A member-by-member copy (the floats go through the x87 stack, the block as a whole).
    Elem_004d9010(const Elem_004d9010& kOther)
        : m_f00(kOther.m_f00), m_f04(kOther.m_f04), m_f08(kOther.m_f08), m_i0c(kOther.m_i0c),
          m_i10(kOther.m_i10), m_f14(kOther.m_f14), m_c18(kOther.m_c18), m_kBlock(kOther.m_kBlock),
          m_i5c(kOther.m_i5c), m_i60(kOther.m_i60)
    {
    }

    // src: GUESS (confidence: low)
    float m_f00;
    // src: GUESS (confidence: low)
    float m_f04;
    // src: GUESS (confidence: low)
    float m_f08;
    // src: GUESS (confidence: low)
    int m_i0c;
    // src: GUESS (confidence: low)
    int m_i10;
    // src: GUESS (confidence: low)
    float m_f14;
    // src: GUESS (confidence: low)
    char m_c18;
    // src: GUESS (confidence: low)
    Block m_kBlock;
    // src: GUESS (confidence: low)
    int m_i5c;
    // src: GUESS (confidence: low)
    int m_i60;
};

// src: GUESS (confidence: low)
struct Owner_004d93e0
{
    // src: GUESS (confidence: low) [0x004d9530]
    unsigned int AddElem(const Elem_004d9010& kElem);

    unsigned char m_pad0[0x4c0];
    // src: GUESS (confidence: low)
    FFastVector<Elem_004d9010, true, 0x37, 0> m_kElems;  // +0x4c0
};

unsigned int Owner_004d93e0::AddElem(const Elem_004d9010& kElem)
{
    return m_kElems.push_back(kElem);
}
