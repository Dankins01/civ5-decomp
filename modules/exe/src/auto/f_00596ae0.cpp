// c5d-cflags: -/GL -/EHsc -/arch:SSE2 +/arch:SSE
#include <new>
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine,
                        int nPoolType, int nPoolTag);
void FireFreeAligned(void* pBlock);
extern const char g_szFile_00596ae0[];
template <class T, bool bPODType> class BaseVector
{
public:
    // src: GUESS (confidence: low)
    struct FDefaultFastVectorAllocator
    {
        static void* AllocAligned(unsigned int nBytes, unsigned int nAlign, unsigned int nAllocPool,
                                  unsigned int nAllocSubID)
        {
            return FireMallocAligned(nBytes, nAlign, g_szFile_00596ae0, 85, nAllocPool, nAllocSubID);
        }
        static void FreeAligned(void* pBlock) { FireFreeAligned(pBlock); }
    };
    void Destroy(T* pElements, unsigned int uiCount)
    {
        if (!bPODType)
        {
            for (unsigned int i = 0; i < uiCount; ++i)
                pElements[i].~T();
        }
    }
    T* m_pData;
    unsigned int m_uiCurrSize;
    unsigned int m_uiCurrMaxSize;
};
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class FAST_VEC_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
// src: GUESS (confidence: low)
class FFastVector : public BaseVector<T, bPODType>
{
public:
    void GrowSize(unsigned int uiFit)
    {
        const unsigned int uiOldMax = this->m_uiCurrMaxSize;
        if (this->m_uiCurrMaxSize == 0)
            this->m_uiCurrMaxSize = 1;
        while (uiFit >= this->m_uiCurrMaxSize)
        {
            const unsigned int uiDoubled = this->m_uiCurrMaxSize << 1;
            if (uiDoubled < this->m_uiCurrMaxSize)
            {
                this->m_uiCurrMaxSize = uiFit;
                break;
            }
            this->m_uiCurrMaxSize = uiDoubled;
        }
        T* pBlock = Alloc(this->m_uiCurrMaxSize);
        if (pBlock)
        {
            for (unsigned int i = 0; i < this->m_uiCurrSize; ++i)
                new ((void*)&pBlock[i]) T(this->m_pData[i]);
            Free(this->m_pData, this->m_uiCurrSize);
            this->m_pData = pBlock;
        }
        else
        {
            this->m_uiCurrMaxSize = uiOldMax;
        }
    }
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
    void Free(T* pElements, unsigned int uiCount)
    {
        if (!bPODType)
            this->Destroy(pElements, uiCount);
        FAST_VEC_ALLOC::FreeAligned(pElements);
    }
};
// src: GUESS (confidence: low)
struct Position_00596ae0 {
    Position_00596ae0(const Position_00596ae0& kOther) : m_fX(kOther.m_fX), m_fY(kOther.m_fY), m_fZ(kOther.m_fZ), m_fW(1.0f) {}
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fZ;  // src: GUESS (confidence: low)
    float m_fW;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Extent_00596ae0 {
    Extent_00596ae0(const Extent_00596ae0& kOther) : m_fWidth(kOther.m_fWidth), m_fHeight(kOther.m_fHeight) {}
    float m_fWidth;  // src: GUESS (confidence: low)
    float m_fHeight;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Elem_00596ae0 {
    Position_00596ae0 m_kPosition;  // src: GUESS (confidence: low)
    float m_f10;  // src: GUESS (confidence: low)
    Extent_00596ae0 m_kExtent;  // src: GUESS (confidence: low)
};
template void FFastVector<Elem_00596ae0, false, 0x31, 0>::GrowSize(unsigned int);
