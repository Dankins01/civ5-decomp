// c5d-cflags: -/EHsc -/GL
// FireWorks FFastVector copy constructor for the plain-data elements of f_005296e0.cpp (pool
// 0x2b, tag 0x10b, temp-heap allocator): takes the other vector's size and capacity,
// gets a block for that capacity (Alloc, f_005296e0.cpp) and copies the elements in with one
// memcpy.
#include <string.h>
#include <new>

// The temp-heap allocator policy of f_005296e0.cpp; only its name is needed here.
// src: GUESS (confidence: low)
struct TempHeapAllocator_0050cdf0;

// FireWorks container pieces (FFastVector.h), only what this needs.
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    BaseVector() : m_uiCurrSize(0), m_uiCurrMaxSize(0), m_pData(0) {}

    // Copies the other vector's elements in; the plain-data case is one memcpy.
    // src: SDK
    void Copy(const BaseVector& RHS)
    {
        m_uiCurrSize = RHS.m_uiCurrSize;
        if (bPODType)
        {
            memcpy((void*)m_pData, (void*)RHS.m_pData, sizeof(T) * RHS.m_uiCurrSize);
        }
        else
        {
            for (unsigned int i = 0; i < m_uiCurrSize; ++i)
                new ((void*)&m_pData[i]) T(RHS.m_pData[i]);
        }
    }

    // src: SDK
    T* m_pData;
    // src: SDK
    unsigned int m_uiCurrSize;
    // src: SDK
    unsigned int m_uiCurrMaxSize;
};

// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID, class FAST_VEC_ALLOC>
class FFastVector : public BaseVector<T, bPODType>
{
public:
    // Takes the other vector's sizes, a block for its capacity (if it has one), then its elements.
    // src: SDK
    FFastVector(const FFastVector& RHS)
    {
        this->m_uiCurrSize = RHS.m_uiCurrSize;
        this->m_uiCurrMaxSize = RHS.m_uiCurrMaxSize;
        if (RHS.m_uiCurrMaxSize)
        {
            this->m_pData = Alloc(RHS.m_uiCurrMaxSize);
        }
        this->Copy(RHS);
    }

    // src: SDK [0x005296e0]
    T* Alloc(unsigned int uiCount);
};

// src: GUESS (confidence: low)
struct Elem_005296e0
{
    // src: GUESS (confidence: low)
    short m_as[1];
};

// src: SDK [0x00529820]
template FFastVector<Elem_005296e0, true, 0x2b, 0x10b, TempHeapAllocator_0050cdf0>::FFastVector(const FFastVector<Elem_005296e0, true, 0x2b, 0x10b, TempHeapAllocator_0050cdf0>&);
