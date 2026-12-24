// c5d-cflags: -/GL -/EHsc
// FireWorks FFastVector::SetSize for 112-byte class elements in pool 0x34, tag 0:
// keeps as many old elements as still fit, moves them into a block of exactly the new
// capacity and frees the old block. If the allocation fails, the vector is left as it was.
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
// src: GUESS (confidence: low)
class FFastVector : public BaseVector<T, bPODType>
{
public:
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
                for (unsigned int i = 0; i < this->m_uiCurrSize; ++i)
                    new ((void*)&pBlock[i]) T(this->m_pData[i]);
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
        if (!bPODType)
            this->Destroy(pElements, uiCount);
        FAST_VEC_ALLOC::FreeAligned(pElements);
    }
};

// src: GUESS (confidence: low)
class Owner_005a3620
{
public:
    // src: GUESS (confidence: low) [0x008384a0]
    Owner_005a3620(const Owner_005a3620& kOther);
    int m_ai00[20];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__declspec(align(16)) struct Mesh_005a3620
{
    Mesh_005a3620(const Mesh_005a3620& kOther) : m_iFirst(kOther.m_iFirst), m_iSecond(kOther.m_iSecond), m_kOwner(kOther.m_kOwner) {}
    // src: GUESS (confidence: low) [0x00850da0]
    ~Mesh_005a3620();
    int m_iFirst;  // src: GUESS (confidence: low)
    int m_iSecond;  // src: GUESS (confidence: low)
    int m_ai08[2];  // src: GUESS (confidence: low)
    Owner_005a3620 m_kOwner;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Links_005a3620
{
    Links_005a3620(const Links_005a3620& kOther) : m_uiNext(kOther.m_uiNext), m_uiBits(kOther.m_uiBits) {}
    unsigned int m_uiNext;  // src: GUESS (confidence: low)
    unsigned int m_uiBits;  // src: GUESS (confidence: low)
    int m_ai08[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Node_005a3620
{
    Links_005a3620 m_kLinks;  // src: GUESS (confidence: low)
    Mesh_005a3620 m_kMesh;  // src: GUESS (confidence: low)
};

// src: SDK [0x005a1510]
template void FFastVector<Node_005a3620, false, 0x34, 0>::SetSize(unsigned int);
