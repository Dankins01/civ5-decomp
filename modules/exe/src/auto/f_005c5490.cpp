// Constructor of an object holding four FireWorks FFastVectors
// (CvGameCoreSource/FirePlace/include/FireWorks/FFastVector.h) and some counters.
#include <stddef.h>

// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    BaseVector()
        : m_pData(NULL), m_uiCurrSize(0), m_uiCurrMaxSize(0)
    {
    }
protected:
    // src: SDK
    T* m_pData;
    // src: SDK
    unsigned int m_uiCurrSize;
    // src: SDK
    unsigned int m_uiCurrMaxSize;
};

// src: SDK
struct FDefaultFastVectorAllocator
{
    // src: SDK
    static void* AllocAligned(size_t bytes, size_t align, unsigned int pool, unsigned int subID);
};

// src: SDK
template <class T, bool bPODType> class FFastVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK
    FFastVector(unsigned int uiInitialCapacity = 0)
    {
        m_pData = Alloc(uiInitialCapacity);
    }

    // Gets room for uiCount elements and records the new capacity; nothing for a count of 0.
    // src: SDK
    T* Alloc(unsigned int uiCount)
    {
        if (uiCount == 0)
            return NULL;
        void* pMem = FDefaultFastVectorAllocator::AllocAligned(uiCount * sizeof(T), __alignof(T), 0, 0);
        m_uiCurrMaxSize = uiCount;
        return static_cast<T*>(pMem);
    }
};

// src: GUESS (confidence: low)
class Record_005c5490
{
public:
    // src: GUESS (confidence: low) [0x005c5490]
    Record_005c5490();

    // src: GUESS (confidence: low)
    int m_i000;
    // src: GUESS (confidence: low)
    FFastVector<int, true> m_kVecA;     // +0x04
    // src: GUESS (confidence: low)
    FFastVector<int, true> m_kVecB;     // +0x10
    // src: GUESS (confidence: low)
    FFastVector<int, true> m_kVecC;     // +0x1c
    char m_pad028[0x78];
    // src: GUESS (confidence: low)
    bool m_b0a0;
    // src: GUESS (confidence: low)
    bool m_b0a1;
    // src: GUESS (confidence: low)
    FFastVector<int, true> m_kVecD;     // +0xa4
    // src: GUESS (confidence: low)
    int m_i0b0;
    // src: GUESS (confidence: low)
    int m_i0b4;
    // src: GUESS (confidence: low)
    int m_i0b8;
    // src: GUESS (confidence: low)
    int m_i0bc;
    // src: GUESS (confidence: low)
    int m_i0c0;
    // src: GUESS (confidence: low)
    int m_i0c4;
    // src: GUESS (confidence: low)
    int m_i0c8;
    // src: GUESS (confidence: low)
    int m_i0cc;
    // src: GUESS (confidence: low)
    int m_i0d0;
};

Record_005c5490::Record_005c5490()
    : m_i000(0), m_i0b0(0)
{
    m_b0a0 = false;
    m_b0a1 = false;
    m_i0b4 = 0;
    m_i0b8 = 0;
    m_i0bc = 0;
    m_i0c0 = 0;
    m_i0c4 = 0;
    m_i0c8 = 0;
    m_i0cc = 0;
    m_i0d0 = 0;
}
