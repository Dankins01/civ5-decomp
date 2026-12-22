// c5d-cflags: -/EHsc -/GL
// FireWorks FFastVector copy constructor for 12-byte elements that aren't plain data, in pool 0x35,
// tag 0, with the default aligned allocator: takes the other vector's size and capacity, gets a
// block for that capacity and copies the elements in (BaseVector::Copy, f_006175b0.cpp). The
// element is the stand-in from f_006175b0.cpp.
#include <string.h>
#include <new>

// src: SDK [0x0045ddf0]
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine,
                        int nPoolType, int nPoolTag);

// FFastVector.h's own name, passed by the allocator for tracking.
// src: EXE [0x00a16da8]
extern const char g_szFile_00a16da8[];

// FireWorks container pieces (FFastVector.h), only what this needs.
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    struct FDefaultFastVectorAllocator
    {
        // src: SDK
        static void* AllocAligned(unsigned int nBytes, unsigned int nAlign, unsigned int nAllocPool,
                                  unsigned int nAllocSubID)
        {
            return FireMallocAligned(nBytes, nAlign, g_szFile_00a16da8, 85, nAllocPool, nAllocSubID);
        }
    };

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
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class FAST_VEC_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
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

    // A block for this many elements (none for zero); records the new capacity.
    // src: SDK
    T* Alloc(unsigned int uiCount)
    {
        if (uiCount > 0)
        {
            T* pBlock = (T*)FAST_VEC_ALLOC::AllocAligned(uiCount * sizeof(T), __alignof(T), AllocPool, nSubID);
            this->m_uiCurrMaxSize = uiCount;
            return pBlock;
        }
        return 0;
    }
};

// Declared as in f_006175b0.cpp.
// src: GUESS (confidence: low)
struct Elem_006175b0
{
    Elem_006175b0(const Elem_006175b0& kOther) : m_i0(kOther.m_i0), m_i4(kOther.m_i4), m_i8(kOther.m_i8) {}
    // src: GUESS (confidence: low)
    int m_i0;
    // src: GUESS (confidence: low)
    int m_i4;
    // src: GUESS (confidence: low)
    int m_i8;
};

// Built in f_006175b0.cpp.
// src: SDK [0x006175b0]
template <> void BaseVector<Elem_006175b0, false>::Copy(const BaseVector<Elem_006175b0, false>&);

// src: SDK [0x00617680]
template FFastVector<Elem_006175b0, false, 0x35, 0>::FFastVector(const FFastVector<Elem_006175b0, false, 0x35, 0>&);
