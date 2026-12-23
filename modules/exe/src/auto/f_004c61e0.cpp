// A pool of strings kept back to back in one byte vector, with a map from each string's offset
// to its id (sorted by the text). Find copies the string to the end of the pool, so the map can
// compare it, looks it up, and takes the copy off again. -1 if the string isn't there.
// The byte vector pieces are the same as in f_004c59a0.cpp; the map's find is f_004c59e0.cpp's.
#include <string.h>
#include <new>
#include <map>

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
    // Appends uiNum copies of one element, growing first if they don't fit.
    // (FFastVector::push_back(element, count); named apart from f_004c6120.cpp's copy so it is always inlined.)
    // src: SDK
    __forceinline void AppendCopies(const T& element, unsigned int uiNum)
    {
        uiNum += this->m_uiCurrSize;
        if (uiNum > this->m_uiCurrMaxSize)
            GrowSize(uiNum);
        for (unsigned int i = this->m_uiCurrSize; i < uiNum; ++i)
            new ((void*)(this->m_pData + i)) T(element);
        this->m_uiCurrSize = uiNum;
    }

    // src: SDK
    void pop_back()
    {
        --this->m_uiCurrSize;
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
struct Elem_004c3c90
{
    // src: GUESS (confidence: low)
    char m_ac[1];
};

// The map's comparator (f_004c59e0.cpp): compares the strings at two offsets of the pool.
// src: GUESS (confidence: low)
struct PooledStringLess_004c19a0 {
    // src: GUESS (confidence: low)
    const char** m_ppPool;
    bool operator()(int iLeft, int iRight) const
    {
        return strcmp(*m_ppPool + iLeft, *m_ppPool + iRight) < 0;
    }
};

// src: LIB [0x004c19a0]
typedef std::map<int, int, PooledStringLess_004c19a0> PooledStringSet_004c19a0;

// src: LIB [0x004c59e0]
extern template PooledStringSet_004c19a0::iterator
    std::_Tree<std::_Tmap_traits<int, int, PooledStringLess_004c19a0, std::allocator<std::pair<const int, int> >, false> >::find(const int&);

// src: GUESS (confidence: low)
class StringPool_004c61e0
{
public:
    int Find(const char* szString);  // src: GUESS (confidence: low) [0x004c61e0]

    FFastVector<Elem_004c3c90, true, 0x38, 0> m_kText;  // src: GUESS (confidence: low)
    PooledStringSet_004c19a0 m_kIds;  // src: GUESS (confidence: low)
};

int StringPool_004c61e0::Find(const char* szString)
{
    int iOffset = m_kText.m_uiCurrSize;
    unsigned int uLength = strlen(szString) + 1;
    Elem_004c3c90 kFill;
    kFill.m_ac[0] = '\n';
    m_kText.AppendCopies(kFill, uLength);
    strcpy(m_kText.m_pData->m_ac + iOffset, szString);
    int iId = -1;
    PooledStringSet_004c19a0::iterator it = m_kIds.find(iOffset);
    if (it != m_kIds.end())
        iId = it->second;
    for (unsigned int i = 0; i < uLength; ++i)
        m_kText.pop_back();
    return iId;
}
