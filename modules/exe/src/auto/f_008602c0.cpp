// Records an entry of five values (four of the owner's fields and a 0) at the end of one of
// the owner's entry lists, with the SDK FFastVector::push_back (GrowSize is f_00860070.cpp).
// The container pieces are the same as in f_00860070.cpp.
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
struct Elem_00860070
{
    // src: GUESS (confidence: low)
    int m_ai[5];
};

// The owner: an array of entry lists (one FFastVector each) and the values an entry records.
// src: GUESS (confidence: low)
class Owner_008602c0
{
public:
    // src: GUESS (confidence: low) [0x008602c0]
    void AddEntry(int iList);

    // src: GUESS (confidence: low)
    char m_pad00[8];
    // src: GUESS (confidence: low)
    FFastVector<Elem_00860070, true, 0x18, 0>* m_pLists;
    // src: GUESS (confidence: low)
    char m_pad0c[0xbc - 0xc];
    // src: GUESS (confidence: low)
    int m_iBC;
    // src: GUESS (confidence: low)
    int m_iC0;
    // src: GUESS (confidence: low)
    int m_iC4;
    // src: GUESS (confidence: low)
    char m_padc8[0xd0 - 0xc8];
    // src: GUESS (confidence: low)
    int m_iD0;
    // src: GUESS (confidence: low)
    int m_iD4;
};

void Owner_008602c0::AddEntry(int iList)
{
    Elem_00860070 kEntry;
    kEntry.m_ai[0] = m_iC4;
    kEntry.m_ai[1] = m_iBC;
    kEntry.m_ai[2] = 0;
    kEntry.m_ai[3] = m_iD4;
    kEntry.m_ai[4] = m_iD0;
    m_pLists[iList].push_back(kEntry);
}
