// c5d-cflags: -/EHsc -/GL
// FireWorks FFastVector: gives the vector room for exactly the given number of 60-byte elements in pool 0x18,
// dropping those that no longer fit; each element holds on to a texture.
#include <string.h>
#include <new>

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
    void Destroy(T* pElements, unsigned int uiCount)
    {
        if (!bPODType)
        {
            for (unsigned int i = 0; i < uiCount; ++i)
                pElements[i].~T();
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
    // src: SDK
    void SetSize(unsigned int uiNewMax)
    {
        const unsigned int uiOldSize = this->m_uiCurrSize;
        this->m_uiCurrSize = uiOldSize < uiNewMax ? uiOldSize : uiNewMax;
        T* pBlock = 0;
        if (uiNewMax > 0)
        {
            pBlock = Alloc(uiNewMax);
            if (pBlock)
            {
                for (unsigned int i = 0; i < this->m_uiCurrSize; ++i)
                    new ((void*)&pBlock[i]) T(this->m_pData[i]);
                this->m_uiCurrMaxSize = uiNewMax;
            }
            else
            {
                this->m_uiCurrSize = uiOldSize;
                return;
            }
        }
        else
            this->m_uiCurrMaxSize = 0;
        Free(this->m_pData, uiOldSize);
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
        if (!bPODType)
            this->Destroy(pElements, uiCount);
        FAST_VEC_ALLOC::FreeAligned(pElements);
    }
};

// src: GUESS (confidence: low)
struct TextureRef_0085ca80
{
    // src: GUESS (confidence: low)
    __forceinline TextureRef_0085ca80(const TextureRef_0085ca80& kOther) : m_i04(0), m_i08(0) { *this = kOther; }
    // src: GUESS (confidence: low) [0x0082a120]
    ~TextureRef_0085ca80();
    // src: GUESS (confidence: low) [0x004da420]
    TextureRef_0085ca80& operator=(const TextureRef_0085ca80& kOther);

    int m_i00;
    int m_i04;
    int m_i08;
    int m_ai0c[9];
};

// src: GUESS (confidence: low)
struct Layer_0085ca80
{
    TextureRef_0085ca80 m_kTexture;
    int m_i30;
};

// src: GUESS (confidence: low)
struct Elem_0085ca80
{
    int m_i00;
    int m_i04;
    Layer_0085ca80 m_kLayer;  // +0x08
};

// src: SDK [0x0085ca80]
template void FFastVector<Elem_0085ca80, false, 0x18, 0>::SetSize(unsigned int);
