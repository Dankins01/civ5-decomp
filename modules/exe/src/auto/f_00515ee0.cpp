// c5d-cflags: -/GL
// FireWorks FFastVector::GrowSize for the terrain pieces library's plain vectors of 2-byte values
// (pool 0x2b, tag 0x109; the value type is a guess): doubles the capacity until the requested index
// fits (or takes it exactly on overflow), moves the values into the new block and frees the old
// block back to wherever it came from. The allocation goes through f_005084e0.cpp's allocator.
#include <string.h>
#include <new>

// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// src: SDK
class TempHeap;

// src: SDK [0x004769c0]
extern "C" TempHeap* GetTempHeap();

// src: GUESS (confidence: medium)
struct MemoryRange_00829ca0
{
    // src: GUESS (confidence: medium) [0x00476b80]
    int Contains(unsigned int addr) const;
};

// src: GUESS (confidence: low)
struct LockState_00829c50
{
    // src: GUESS (confidence: low) [0x00476b30]
    void Release(int iAddr);
};

// The terrain pieces library's block allocator (f_005084e0.cpp); blocks go back the way
// FTempHeap.h's vector allocator gives them back.
// src: GUESS (confidence: low)
struct TerrainPieceAllocator_005084e0
{
    // src: GUESS (confidence: low) [0x005084e0]
    static void* AllocAligned(unsigned int nBytes, unsigned int nAlign, unsigned int nAllocPool,
                              unsigned int nAllocSubID);

    // src: SDK
    static void FreeAligned(void* pBlock)
    {
        TempHeap* pHeap = GetTempHeap();
        if (reinterpret_cast<MemoryRange_00829ca0*>(pHeap)->Contains((unsigned int)pBlock))
            reinterpret_cast<LockState_00829c50*>(pHeap)->Release((int)pBlock);
        else
            FireFreeAligned(pBlock);
    }
};

// FireWorks container pieces (FFastVector.h), only what this needs.
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    T* m_pData;
    // src: SDK
    unsigned int m_uiCurrSize;
    // src: SDK
    unsigned int m_uiCurrMaxSize;
};

// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID, class FAST_VEC_ALLOC>
class FFastVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK
    void GrowSize(unsigned int uiFit);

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
    void Free(T* pElements, unsigned int /*uiCount*/)
    {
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
            memcpy((void*)pBlock, (void*)this->m_pData, sizeof(T) * this->m_uiCurrSize);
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

// src: SDK [0x00515ee0]
template void FFastVector<unsigned short, true, 0x2b, 0x109, TerrainPieceAllocator_005084e0>::GrowSize(unsigned int);
