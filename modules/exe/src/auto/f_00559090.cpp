// c5d-cflags: -/GL -/EHsc -/arch:SSE2 +/arch:SSE
// FireWorks FFastVector::SetSize for 48-byte elements that hold a counted texture (pool 0x1d, tag 0): copies the
// elements into a block of exactly the given size (none for 0), destroys the old ones and frees the old block.
#include <new>

// src: SDK [0x0045ddf0]
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine,
                        int nPoolType, int nPoolTag);
// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// FFastVector.h's own name, passed by the allocator for tracking.
// src: EXE [0x00a16da8]
extern const char g_szFile_00a16da8[];

// FireWorks container pieces (FFastVector.h / FFastAllocator.h), only what this needs.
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
// src: GUESS (confidence: low)
class FFastVector : public BaseVector<T, bPODType>
{
public:
    // Out of line (f_0062c2e0.cpp for the inner vectors).
    // src: SDK
    FFastVector(const FFastVector& kOther);

    // src: SDK
    ~FFastVector()
    {
        Free(this->m_pData, this->m_uiCurrSize);
    }

    // src: SDK
    void SetSize(unsigned int uiFit)
    {
        unsigned int uiOld = this->m_uiCurrSize;
        this->m_uiCurrSize = this->m_uiCurrSize < uiFit ? this->m_uiCurrSize : uiFit;
        T* pNew = 0;
        if (uiFit > 0)
        {
            pNew = Alloc(uiFit);
            if (pNew)
            {
                for (unsigned int i = 0; i < this->m_uiCurrSize; ++i)
                    new ((void*)&pNew[i]) T(this->m_pData[i]);
                this->m_uiCurrMaxSize = uiFit;
            }
            else
            {
                this->m_uiCurrSize = uiOld;
                return;
            }
        }
        else
        {
            this->m_uiCurrMaxSize = 0;
        }
        Free(this->m_pData, uiOld);
        this->m_pData = pNew;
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
class Textures_0044d0f0
{
public:
    // One more user of a texture.
    // src: GUESS (confidence: low) [0x008289b0]
    void AddRef(int iTexture);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_0044d0f0* g_pkTextures_0044d0f0;

// src: GUESS (confidence: low)
struct Layer_00559090
{
    int m_i00;
    int m_iTexture;  // src: GUESS (confidence: low)
    int m_i08;
    int m_ai0c[9];
};

// A layer whose texture is counted.
// src: GUESS (confidence: low)
struct LayerRef_00559090
{
    // src: GUESS (confidence: low)
    __forceinline LayerRef_00559090(const LayerRef_00559090& kOther)
    {
        m_kData.m_iTexture = 0;
        m_kData.m_i08 = 0;
        m_kData = kOther.m_kData;
        g_pkTextures_0044d0f0->AddRef(m_kData.m_iTexture);
    }
    // src: GUESS (confidence: low) [0x0082a120]
    ~LayerRef_00559090();

    Layer_00559090 m_kData;  // src: GUESS (confidence: low)
};

// src: SDK [0x00559090]
template void FFastVector<LayerRef_00559090, false, 0x1d, 0x0>::SetSize(unsigned int);
