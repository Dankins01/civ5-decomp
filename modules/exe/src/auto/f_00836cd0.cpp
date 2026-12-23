// c5d-cflags: -/GL -/EHsc
#include <string.h>
#include <new>
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine,
                        int nPoolType, int nPoolTag);
void FireFreeAligned(void* pBlock);
extern const char g_szFile_00836cd0[];
// src: GUESS (confidence: low)
class TempHeap
{
public:
    unsigned char* Allocate(const unsigned int uiBytes);
};
extern "C" TempHeap* GetTempHeap();
// src: GUESS (confidence: low)
struct MemoryRange_00836cd0
{
    int Contains(unsigned int addr) const;
};
// src: GUESS (confidence: low)
struct LockState_00836cd0
{
    void Release(int iAddr);
};
// src: GUESS (confidence: low)
struct TempHeapAllocator_00836cd0
{
    static void* AllocAligned(unsigned int nBytes, unsigned int nAlign, unsigned int nAllocPool,
                              unsigned int nAllocSubID)
    {
        void* pBlock = GetTempHeap()->Allocate(nBytes);
        if (!pBlock)
            pBlock = FireMallocAligned(nBytes, nAlign, g_szFile_00836cd0, 147, nAllocPool, nAllocSubID);
        return pBlock;
    }
    static void FreeAligned(void* pBlock)
    {
        TempHeap* pHeap = GetTempHeap();
        if (reinterpret_cast<MemoryRange_00836cd0*>(pHeap)->Contains((unsigned int)pBlock))
            reinterpret_cast<LockState_00836cd0*>(pHeap)->Release((int)pBlock);
        else
            FireFreeAligned(pBlock);
    }
};
template <class T, bool bPODType> class BaseVector
{
public:
    void Destroy(T* pElements, unsigned int uiCount);
    T* m_pData;
    unsigned int m_uiCurrSize;
    unsigned int m_uiCurrMaxSize;
};
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID, class FAST_VEC_ALLOC>
// src: GUESS (confidence: low)
class FFastVector : public BaseVector<T, bPODType>
{
public:
    FFastVector(const FFastVector& kOther);
    void GrowSize(unsigned int uiFit);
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
        FAST_VEC_ALLOC::FreeAligned((void*)pElements);
    }
};
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID, class FAST_VEC_ALLOC>
void FFastVector<T, bPODType, AllocPool, nSubID, FAST_VEC_ALLOC>::GrowSize(unsigned int uiFit)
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
        if (bPODType)
            memcpy(pBlock, this->m_pData, this->m_uiCurrSize * sizeof(T));
        else
        {
            for (unsigned int i = 0; i < this->m_uiCurrSize; ++i)
                new ((void*)&pBlock[i]) T(this->m_pData[i]);
        }
        Free(this->m_pData, this->m_uiCurrSize);
        this->m_pData = pBlock;
    }
    else
    {
        this->m_uiCurrMaxSize = uiOldMax;
    }
}
// src: GUESS (confidence: low)
struct Elem_00836cd0
{
    Elem_00836cd0(const Elem_00836cd0& kOther) : m_i04(0), m_i08(0) { *this = kOther; }
    Elem_00836cd0& operator=(const Elem_00836cd0& kOther);
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    int m_ai0C[9];  // src: GUESS (confidence: low)
};
template <> void FFastVector<Elem_00836cd0, false, 0x1d, 0, TempHeapAllocator_00836cd0>::Free(Elem_00836cd0*, unsigned int);
template void FFastVector<Elem_00836cd0, false, 0x1d, 0, TempHeapAllocator_00836cd0>::GrowSize(unsigned int);
