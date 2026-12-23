// c5d-cflags: -/EHsc -/GL
// Copy constructor of an object with two matrices, a 256 KB table and a vector. The vector's setup is
// copied from f_005e1430.cpp.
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

// src: GUESS (confidence: low)
struct Elem_005e1430
{
    // src: GUESS (confidence: low)
    int m_ai[8];
};

// src: SDK [0x005e1430]
template <> FFastVector<Elem_005e1430, true, 0x3f, 7>::FFastVector(const FFastVector<Elem_005e1430, true, 0x3f, 7>&);

// src: GUESS (confidence: low)
struct Unk_004f32d0
{
    // src: GUESS (confidence: medium) [0x004f32d0]
    Unk_004f32d0& operator=(const Unk_004f32d0& kOther);

    int m_ai[39];
};

// src: GUESS (confidence: low)
struct Head_005e1920 : public Unk_004f32d0
{
    // src: GUESS (confidence: low)
    Head_005e1920(const Head_005e1920& kOther) { Unk_004f32d0::operator=(kOther); }
};

// src: GUESS (confidence: low)
struct Table_005e1920
{
    // src: GUESS (confidence: low)
    int m_ai[0x10000];
};

// src: GUESS (confidence: low)
class Object_005e1920 : public Head_005e1920
{
public:
    // src: GUESS (confidence: low) [0x005e1920]
    Object_005e1920(const Object_005e1920& kOther);

    // src: GUESS (confidence: low)
    bool m_b9c;                                             // +0x9c
    // src: GUESS (confidence: low)
    Table_005e1920 m_kTable;                                // +0xa0
    // src: GUESS (confidence: low)
    int m_i400a0;
    // src: GUESS (confidence: low)
    FFastVector<Elem_005e1430, true, 0x3f, 7> m_kElements;  // +0x400a4
    // src: GUESS (confidence: low)
    int m_i400b0;
    // src: GUESS (confidence: low)
    int m_i400b4;
    // src: GUESS (confidence: low)
    int m_i400b8;
    // src: GUESS (confidence: low)
    int m_i400bc;
    // src: GUESS (confidence: low)
    int m_i400c0;
    // src: GUESS (confidence: low)
    int m_i400c4;
    // src: GUESS (confidence: low)
    bool m_b400c8;
};

Object_005e1920::Object_005e1920(const Object_005e1920& kOther)
    : Head_005e1920(kOther), m_b9c(kOther.m_b9c), m_kTable(kOther.m_kTable), m_i400a0(kOther.m_i400a0),
      m_kElements(kOther.m_kElements), m_i400b0(kOther.m_i400b0), m_i400b4(kOther.m_i400b4),
      m_i400b8(kOther.m_i400b8), m_i400bc(kOther.m_i400bc), m_i400c0(kOther.m_i400c0),
      m_i400c4(kOther.m_i400c4), m_b400c8(kOther.m_b400c8)
{
}
