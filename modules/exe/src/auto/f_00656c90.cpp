// c5d-cflags: -/EHsc
// FireWorks FFastAllocator::Alloc(const T&) and the FFastVector::GrowSize it calls, for the
// 252-byte copy-constructed elements in pool 0x36, tag 0x0. Alloc: with no free slot it appends a
// copy to the vector (growing it with GrowSize), otherwise it takes the first free slot off the
// free chain and copies the new element over it; either way the element is marked in use, the count
// goes up and its index comes back. GrowSize: doubles the capacity until the requested index fits
// (or takes it exactly on overflow), copies the elements into the new block, destroys the old ones
// and frees the old block.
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
    unsigned int size() const { return m_uiCurrSize; }
    // src: SDK
    T& operator[](unsigned int uiIndex) { return m_pData[uiIndex]; }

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
    unsigned int push_back(const T& element)
    {
        if (this->m_uiCurrSize == this->m_uiCurrMaxSize)
            GrowSize(this->m_uiCurrMaxSize);
        new ((void*)&this->m_pData[this->m_uiCurrSize]) T(element);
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

// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class BASE_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
class FFastAllocator
{
public:
    // Hands out a slot for a copy of the element: a free one if there is one, else a new one.
    // src: SDK
    unsigned int Alloc(const T& x)
    {
        unsigned int uiPos;
        if (m_uiFirstEmpty == ms_uiAnchorNodeIndex)
        {
            uiPos = m_vec.size();
            unsigned int uiIndex = m_vec.push_back(x);
            m_vec[uiIndex].ALLOC_SetDeleted(false);
        }
        else
        {
            uiPos = m_uiFirstEmpty;
            T* pTemp = &m_vec[uiPos];
            m_uiFirstEmpty = pTemp->ALLOC_GetNext();
            pTemp->~T();
            new ((void*)pTemp) T(x);
            pTemp->ALLOC_SetDeleted(false);
        }
        m_uiSize++;
        return uiPos;
    }

protected:
    // src: SDK
    static const unsigned int ms_uiAnchorNodeIndex = 0x0fffffff;
    // src: SDK
    unsigned int m_uiFirstEmpty;
    // src: SDK
    unsigned int m_uiSize;
    // src: SDK
    FFastVector<T, bPODType, AllocPool, nSubID, BASE_ALLOC> m_vec;
};

// The 252-byte element: the free chain's next index and the deleted flag are kept at +0x4 and +0x8; then
// comes a table of 30 entries. Its copy is the compiler's member-wise one.
// One 8-byte handle of the element's table (as in f_0051be00.cpp); its copy is out of line.
// src: GUESS (confidence: low)
struct Handle_0051be00
{
    // src: GUESS (confidence: low) [0x00456380]
    Handle_0051be00(const Handle_0051be00& kOther);

    // src: GUESS (confidence: low)
    int m_ai[2];
};

// The element's table of 30 handles.
// src: GUESS (confidence: low)
struct Table_005fa520
{
    // src: GUESS (confidence: low)
    Handle_0051be00 m_akHandles[30];
};

// The 252-byte element (the same one f_005fdb90.cpp keeps in pool 0x37): a value, the free chain's
// next index, a word whose top bit is the deleted flag, then the table. Its copy constructor is
// f_005fa520.cpp.
// src: GUESS (confidence: low)
struct Elem_005fb110
{
    // src: GUESS (confidence: low) [0x005fa520]
    Elem_005fb110(const Elem_005fb110& kOther);

    // src: SDK
    unsigned int ALLOC_GetNext() const { return m_uiNext; }
    // src: SDK
    void ALLOC_SetDeleted(bool bDeleted) { m_bDeleted = bDeleted; }

    // src: GUESS (confidence: low)
    int m_iValue;                   // +0x00
    // src: GUESS (confidence: low)
    unsigned int m_uiNext;          // +0x04
    // src: GUESS (confidence: low)
    unsigned int m_uiBits : 31;     // +0x08
    // src: GUESS (confidence: low)
    unsigned int m_bDeleted : 1;
    // src: GUESS (confidence: low)
    Table_005fa520 m_kTable;        // +0x0c
};

// src: SDK [0x006561b0]
template void FFastVector<Elem_005fb110, false, 0x36, 0x0>::GrowSize(unsigned int);
// src: SDK [0x00656c90]
template unsigned int FFastAllocator<Elem_005fb110, false, 0x36, 0x0>::Alloc(const Elem_005fb110&);
