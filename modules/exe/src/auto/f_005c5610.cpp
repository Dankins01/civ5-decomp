// c5d-cflags: -/EHsc -/GL
// Collects every entry of an unknown object's array (0x1800-byte entries, count at +0xb0)
// whose field at +0x1768 equals a key, as {entry, index} pairs, into a FireWorks FFastVector the
// caller passes (pool 0x36; GrowSize is f_005c4850.cpp). The names are stand-ins.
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
    // Adds one element at the end, growing first if full, and returns its index.
    // src: SDK
    unsigned int push_back(const T& element)
    {
        if (this->m_uiCurrSize == this->m_uiCurrMaxSize)
            GrowSize(this->m_uiCurrMaxSize);
        new ((void*)(this->m_pData + this->m_uiCurrSize)) T(element);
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

// src: GUESS (confidence: low)
struct Entry_005c5610;

// An entry and its index in the owner's array.
// src: GUESS (confidence: low)
struct Elem_005c4850
{
    // src: GUESS (confidence: low)
    Entry_005c5610* m_pEntry;
    // src: GUESS (confidence: low)
    unsigned int m_uiIndex;
};

// src: GUESS (confidence: low)
struct Entry_005c5610
{
    unsigned char m_pad0000[0x1768];
    // src: GUESS (confidence: low)
    int m_iKey;                         // +0x1768
    unsigned char m_pad176c[0x1800 - 0x176c];
};

// src: GUESS (confidence: low)
class Owner_005c5610
{
public:
    void CollectByKey(FFastVector<Elem_005c4850, true, 0x36, 0>* pOut, int iKey);

private:
    // src: GUESS (confidence: low)
    Entry_005c5610* m_pEntries;         // +0x00
    unsigned char m_pad04[0xac];
    // src: GUESS (confidence: low)
    unsigned int m_uiEntryCount;        // +0xb0
};

// src: GUESS (confidence: low) [0x005c5610]
void Owner_005c5610::CollectByKey(FFastVector<Elem_005c4850, true, 0x36, 0>* pOut, int iKey)
{
    for (unsigned int i = 0; i < m_uiEntryCount; ++i)
    {
        if (m_pEntries[i].m_iKey == iKey)
        {
            Elem_005c4850 kFound;
            kFound.m_pEntry = &m_pEntries[i];
            kFound.m_uiIndex = i;
            pOut->push_back(kFound);
        }
    }
}
