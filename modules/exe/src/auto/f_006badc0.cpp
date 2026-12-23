// c5d-cflags: -/GL -/EHsc -/arch:SSE2 +/arch:SSE
#include <new>
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine,
                        int nPoolType, int nPoolTag);
void FireFreeAligned(void* pBlock);
extern const char g_szFile_006badc0[];
template <class T, bool bPODType> class BaseVector
{
public:
    // src: GUESS (confidence: low)
    struct FDefaultFastVectorAllocator
    {
        static void* AllocAligned(unsigned int nBytes, unsigned int nAlign, unsigned int nAllocPool,
                                  unsigned int nAllocSubID)
        {
            return FireMallocAligned(nBytes, nAlign, g_szFile_006badc0, 85, nAllocPool, nAllocSubID);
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
struct Header_006badc0 {
    Header_006badc0(const Header_006badc0& kOther) : m_f00(kOther.m_f00), m_f04(kOther.m_f04), m_f08(kOther.m_f08), m_i0C(kOther.m_i0C) {}
    float m_f00;  // src: GUESS (confidence: low)
    float m_f04;  // src: GUESS (confidence: low)
    float m_f08;  // src: GUESS (confidence: low)
    int m_i0C;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Body_006badc0 {
    Body_006badc0(const Body_006badc0& kOther) : m_f00(kOther.m_f00), m_f04(kOther.m_f04) {}
    float m_f00;  // src: GUESS (confidence: low)
    float m_f04;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Elem_006badc0 {
    Header_006badc0 m_kHeader;  // src: GUESS (confidence: low)
    Body_006badc0 m_kBody;  // src: GUESS (confidence: low)
};
template void FFastVector<Elem_006badc0, false, 0x13, 0x8>::GrowSize(unsigned int);
