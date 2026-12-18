// FireWorks FFastAllocator::Alloc() for 1433616-byte plain-data list nodes in pool 0x2e, tag 1:
// takes the first free slot if there is one, otherwise appends a slot (growing the vector
// with GrowSize, 0x0056a6a0, as in f_0056a6a0.cpp), clears it, marks it valid and returns its index.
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
    unsigned int size() const { return this->m_uiCurrSize; }

    // src: SDK
    T& operator[](unsigned int uiIndex) { return this->m_pData[uiIndex]; }

    // src: SDK
    unsigned int push_back()
    {
        // When full, grow by the usual step, then default-build the new last element.
        if (this->m_uiCurrSize == this->m_uiCurrMaxSize)
            GrowSize(this->m_uiCurrMaxSize);
        T* pSlot = this->m_pData + this->m_uiCurrSize;
        new (pSlot) T();
        return this->m_uiCurrSize++;
    }

    // src: SDK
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
            memcpy(pBlock, this->m_pData, sizeof(T) * this->m_uiCurrSize);
            Free(this->m_pData, this->m_uiCurrSize);
            this->m_pData = pBlock;
        }
        else
        {
            this->m_uiCurrMaxSize = uiOldMax;
        }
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

// FFastList.h's node links: next index, then the previous index with a valid bit on top.
// src: SDK
struct ListNode
{
    // src: SDK
    unsigned int uiNext;
    // src: SDK
    unsigned uiPrev : 31;
    // src: SDK
    unsigned bValid : 1;
};

// src: GUESS (confidence: low)
__declspec(align(16)) struct Elem_0056a6a0
{
    // src: SDK
    unsigned int ALLOC_GetNext() const { return node.uiNext; }
    // src: SDK
    void ALLOC_SetDeleted(bool bDeleted) { node.bValid = !bDeleted; }

    // src: SDK
    ListNode node;
    // src: GUESS (confidence: low)
    float m_af[358402];
};

// FFastAllocator.h: hands out slots of a vector, reusing freed ones through a free list.
// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID>
class FFastAllocator
{
public:
    // src: SDK
    unsigned int Alloc()
    {
        unsigned int uiSlot;
        if (m_uiFirstEmpty == ms_uiAnchorNodeIndex)
        {
            // No freed slot to reuse: add a new one at the end.
            uiSlot = m_vec.size();
            m_vec[m_vec.push_back()].ALLOC_SetDeleted(false);
        }
        else
        {
            // Take the first freed slot off the free list and build a fresh element in it.
            uiSlot = m_uiFirstEmpty;
            T& kSlot = m_vec[uiSlot];
            m_uiFirstEmpty = kSlot.ALLOC_GetNext();
            kSlot.~T();
            new (&kSlot) T();
            kSlot.ALLOC_SetDeleted(false);
        }
        ++m_uiSize;
        return uiSlot;
    }

    // src: SDK
    static const unsigned int ms_uiAnchorNodeIndex = 0x0fffffff;

    // src: SDK
    unsigned int m_uiFirstEmpty;
    // src: SDK
    unsigned int m_uiSize;
    // src: SDK
    FFastVector<T, bPODType, AllocPool, nSubID> m_vec;
};

// src: SDK [0x0056af00]
template unsigned int FFastAllocator<Elem_0056a6a0, true, 0x2e, 1>::Alloc();
