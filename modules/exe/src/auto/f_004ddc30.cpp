// c5d-cflags: -/EHsc -/GL
#include <new>
// Resets four temp-heap FireWorks vectors to no storage (setsize(0)): each frees its block
// back to whichever heap it came from and ends up empty.

// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// FireWorks container pieces (FFastVector.h / FFastAllocator.h), only what this needs.
// The element destroy loop is compiled away for POD elements, but keeping it is what
// keeps the stores in their source order.
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    struct FDefaultFastVectorAllocator
    {
        static void FreeAligned(void* pBlock) { FireFreeAligned(pBlock); }
    };

    // src: SDK
    ~BaseVector() {}

    // src: SDK
    void clear()
    {
        Destroy(m_pData, m_uiCurrSize);
        m_uiCurrSize = 0;
    }

protected:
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
template <class T, bool bPODType, class FAST_VEC_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator> class FFastVector : public BaseVector<T, bPODType>
{
public:
    // Sets the storage to exactly uiNewSize elements (no element constructors or destructors
    // run), then clamps the size to what's there.
    // src: SDK
    void setsize(unsigned int uiNewSize)
    {
        SetSize(uiNewSize);
        this->m_uiCurrSize = uiNewSize < this->m_uiCurrMaxSize ? uiNewSize : this->m_uiCurrMaxSize;
    }

    // Moves the elements into a block of exactly uiFit (none for 0) and frees the old one.
    // src: SDK
    void SetSize(unsigned int uiFit)
    {
        unsigned int uiOld = this->m_uiCurrSize;
        this->m_uiCurrSize = this->m_uiCurrSize < uiFit ? this->m_uiCurrSize : uiFit;
        T* pNew = 0;
        if (uiFit > 0)
        {
            pNew = Alloc(uiFit);
            if (pNew == 0)
            {
                this->m_uiCurrSize = uiOld;
                return;
            }
            for (unsigned int i = 0; i < this->m_uiCurrSize; ++i)
                new ((void*)&pNew[i]) T(this->m_pData[i]);
            this->m_uiCurrMaxSize = uiFit;
        }
        else
        {
            this->m_uiCurrMaxSize = 0;
        }
        Free(this->m_pData, uiOld);
        this->m_pData = pNew;
    }

    // src: SDK
    T* Alloc(unsigned int uiSize)
    {
        if (uiSize == 0)
            return 0;
        T* pBlock = (T*)FAST_VEC_ALLOC::AllocAligned(uiSize * sizeof(T), __alignof(T), 0, 0);
        this->m_uiCurrMaxSize = uiSize;
        return pBlock;
    }

    // src: SDK
    ~FFastVector() { Free(this->m_pData, this->m_uiCurrSize); }

    // src: SDK
    void Free(T* pElements, unsigned int uiCount)
    {
        if (!bPODType)
            this->Destroy(pElements, uiCount);
        FAST_VEC_ALLOC::FreeAligned((void*)pElements);
    }
};

// src: SDK
template <class T, unsigned int L, bool bPODType> class FStaticVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK
    ~FStaticVector() { Free(this->m_pData, this->m_uiCurrSize); }

    // Frees the block only if the vector outgrew its inline storage.
    // src: SDK
    void Free(T* pElements, unsigned int uiCount)
    {
        if (!bPODType)
            this->Destroy(pElements, uiCount);
        if (pElements != (T*)m_aData)
            FireFreeAligned(pElements);
    }

    // src: SDK
    unsigned char m_aData[L * sizeof(T)];
    // src: SDK
    bool m_bIsResized;
};

// src: SDK
template <class T, bool bPODType = false, class BASE_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator> class FFastAllocator
{
public:
    // src: SDK
    ~FFastAllocator() {}

    // Empties the allocator: the free chain goes back to the anchor and the vector is cleared.
    // src: SDK
    void clear()
    {
        m_uiFirstEmpty = ms_uiAnchorNodeIndex;
        m_vec.clear();
        m_uiSize = 0;
    }

protected:
    // src: SDK
    static const unsigned int ms_uiAnchorNodeIndex = 0x0fffffff;

    // src: SDK
    unsigned int m_uiFirstEmpty;
    // src: SDK
    unsigned int m_uiSize;
    // src: SDK
    FFastVector<T, bPODType, BASE_ALLOC> m_vec;
};

// src: GUESS (confidence: low)
struct FTempHeap;

// src: GUESS (confidence: low) [0x004769c0]
extern "C" FTempHeap* GetTempHeap();

// src: GUESS (confidence: medium)
struct MemoryRange_00829ca0
{
    int Contains(unsigned int addr) const;
};

// src: GUESS (confidence: low)
struct LockState_00829c50
{
    void Release(int iAddr);
};

// Vector allocator that gives a block back to the temp heap if it came from there, otherwise
// to the aligned hook.
// src: GUESS (confidence: low)
struct TempHeapAllocator_004ddc30
{
    // src: GUESS (confidence: low)
    static void* AllocAligned(unsigned int uiBytes, unsigned int uiAlign, int iPool, int iSubID);

    static void FreeAligned(void* pBlock)
    {
        FTempHeap* pHeap = GetTempHeap();
        if (reinterpret_cast<MemoryRange_00829ca0*>(pHeap)->Contains((unsigned int)pBlock))
            reinterpret_cast<LockState_00829c50*>(pHeap)->Release((int)pBlock);
        else
            FireFreeAligned(pBlock);
    }
};

// src: GUESS (confidence: low)
struct Owner_004ddc30
{
    // src: GUESS (confidence: low)
    FFastVector<int, true, TempHeapAllocator_004ddc30> m_kVector0;    // +0x0
    // src: GUESS (confidence: low)
    FFastVector<int, true, TempHeapAllocator_004ddc30> m_kVectorc;    // +0xc
    // src: GUESS (confidence: low)
    FFastVector<int, true, TempHeapAllocator_004ddc30> m_kVector18;    // +0x18
    // src: GUESS (confidence: low)
    FFastVector<int, true, TempHeapAllocator_004ddc30> m_kVector24;    // +0x24

    void Reset();
};

// src: GUESS (confidence: low) [0x004ddc30]
void Owner_004ddc30::Reset()
{
    m_kVector0.setsize(0);
    m_kVector24.setsize(0);
    m_kVectorc.setsize(0);
    m_kVector18.setsize(0);
}
