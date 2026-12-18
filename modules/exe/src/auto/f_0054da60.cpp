// Reserves room in an unknown object's two FireWorks FFastVectors (pool 0x2c, tag 8; 16- and
// 12-byte elements), whose SetSize copies are f_0054a1b0.cpp and f_0054d350.cpp. The names
// are stand-ins; the container pieces are the same as in those files.
#include <string.h>

// src: SDK [0x0045ddf0]
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine,
                        int nPoolType, int nPoolTag);
// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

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
        // src: SDK
        static void FreeAligned(void* pBlock) { FireFreeAligned(pBlock); }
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
    // src: SDK
    void reserve(unsigned int uiCount)
    {
        GrowSizeToFit(uiCount);
    }

    // Grows to exactly the asked-for capacity when that's more than the current one.
    // src: SDK
    void GrowSizeToFit(unsigned int uiFit)
    {
        if (uiFit <= this->m_uiCurrMaxSize)
            return;
        SetSize(uiFit);
    }

    // src: SDK
    void SetSize(unsigned int uiFit)
    {
        const unsigned int uiKept = this->m_uiCurrSize;
        this->m_uiCurrSize = (this->m_uiCurrSize < uiFit) ? this->m_uiCurrSize : uiFit;

        T* pBlock = 0;
        if (uiFit > 0)
        {
            pBlock = Alloc(uiFit);
            if (pBlock)
            {
                memcpy(pBlock, this->m_pData, this->m_uiCurrSize * sizeof(T));
                this->m_uiCurrMaxSize = uiFit;
            }
            else
            {
                this->m_uiCurrSize = uiKept;
                return;
            }
        }
        else
        {
            this->m_uiCurrMaxSize = 0;
        }
        Free(this->m_pData, uiKept);
        this->m_pData = pBlock;
    }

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

    // src: SDK
    void Free(T* pElements, unsigned int uiCount)
    {
        FAST_VEC_ALLOC::FreeAligned(pElements);
    }
};

// src: GUESS (confidence: low)
struct Elem_0054a1b0
{
    // src: GUESS (confidence: low)
    int m_ai[4];
};

// Declared the same way in f_0054d350.cpp.
// src: GUESS (confidence: low)
struct Elem_0054d350
{
    // src: GUESS (confidence: low)
    int m_ai[3];
};

// src: GUESS (confidence: low)
class Owner_0054da60
{
public:
    void Reserve(unsigned int uiFirst, unsigned int uiSecond);

private:
    // src: GUESS (confidence: low)
    FFastVector<Elem_0054a1b0, true, 0x2c, 8> m_kFirst;   // +0x00
    // src: GUESS (confidence: low)
    FFastVector<Elem_0054d350, true, 0x2c, 8> m_kSecond;  // +0x0c
};

// src: GUESS (confidence: low) [0x0054da60]
void Owner_0054da60::Reserve(unsigned int uiFirst, unsigned int uiSecond)
{
    m_kFirst.reserve(uiFirst);
    m_kSecond.reserve(uiSecond);
}
