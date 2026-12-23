// c5d-cflags: -/GL -/EHsc
// Copy constructor of a record with a list of unit states (f_00513010.cpp).

// src: GUESS (confidence: low)
struct UnitState_00512600;

// FireWorks container pieces (FFastVector.h), only what this needs.
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    struct FDefaultFastVectorAllocator;

    T* m_pData;                    // src: SDK
    unsigned int m_uiCurrSize;     // src: SDK
    unsigned int m_uiCurrMaxSize;  // src: SDK
};
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class FAST_VEC_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
class FFastVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK [0x00513010]
    FFastVector(const FFastVector& RHS);
};

// src: GUESS (confidence: low)
struct UnitGroup_00514590
{
    // src: GUESS (confidence: low) [0x00514590]
    UnitGroup_00514590(const UnitGroup_00514590& kOther);

    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    int m_i04;
    // src: GUESS (confidence: low)
    FFastVector<UnitState_00512600, false, 0x2b, 0x104> m_kStates;  // +0x08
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
    // src: GUESS (confidence: low)
    int m_i28;
    // src: GUESS (confidence: low)
    int m_i2c;
    // src: GUESS (confidence: low)
    int m_i30;
};

UnitGroup_00514590::UnitGroup_00514590(const UnitGroup_00514590& kOther)
    : m_i00(kOther.m_i00), m_i04(kOther.m_i04), m_kStates(kOther.m_kStates), m_i14(kOther.m_i14),
      m_i18(kOther.m_i18), m_i1c(kOther.m_i1c), m_i20(kOther.m_i20), m_i24(kOther.m_i24),
      m_i28(kOther.m_i28), m_i2c(kOther.m_i2c), m_i30(kOther.m_i30)
{
}
