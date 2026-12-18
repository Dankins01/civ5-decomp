// FireWorks' placement new on an FFastVector, for the 32776- and 524296-byte plain-data elements
// of pool 0x2b, tag 265: makes room for one more element (growing the vector when full) and
// returns the new last slot. Names follow the Civ V SDK's FFastVector.h.
#include <stddef.h>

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
    // Defined in f_00515bb0.cpp and f_00515c50.cpp.
    // src: SDK
    void GrowSize(unsigned int uiFit);
};

// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID, class FAST_VEC_ALLOC>
void* operator new(size_t /*uiSize*/, FFastVector<T, bPODType, AllocPool, nSubID, FAST_VEC_ALLOC>& kVector)
{
    unsigned int uiCount = kVector.m_uiCurrSize;
    if (kVector.m_uiCurrSize == kVector.m_uiCurrMaxSize)
        kVector.GrowSize(uiCount + 1);
    kVector.m_uiCurrSize = uiCount + 1;
    return &kVector.m_pData[uiCount];
}

// src: GUESS (confidence: low)
struct Elem_00515bb0
{
    // src: GUESS (confidence: low)
    int m_ai[8194];
};

// src: GUESS (confidence: low)
struct Elem_00515c50
{
    // src: GUESS (confidence: low)
    int m_ai[131074];
};

// src: SDK [0x00516730]
template void* operator new(size_t, FFastVector<Elem_00515bb0, true, 0x2b, 265>&);
// src: SDK [0x00516760]
template void* operator new(size_t, FFastVector<Elem_00515c50, true, 0x2b, 265>&);
