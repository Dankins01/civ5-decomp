// c5d-cflags: -/EHsc -/GL
// The leader head buffers' blocks (CvLeaderHeadBufferManager.cpp): takes a free block that is big enough for the frame,
// or makes a new one, its size rounded up to 1 KB.
#include <new>
#include <string.h>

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
    unsigned int push_back(const T& element)
    {
        // When full, grow by the usual step, then copy the element in as the new last one.
        if (this->m_uiCurrSize == this->m_uiCurrMaxSize)
            GrowSize(this->m_uiCurrMaxSize);
        T* pSlot = this->m_pData + this->m_uiCurrSize;
        new (pSlot) T(element);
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

// A block; its fields have names in Block_00564880.
// src: GUESS (confidence: low)
struct Elem_00564980
{
    // src: GUESS (confidence: low)
    Elem_00564980() {}
    // src: GUESS (confidence: low)
    Elem_00564980(const Elem_00564980& kOther);

    int m_iId;              // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: medium)
    int m_iType;            // src: GUESS (confidence: low)
    void* m_pMemory;        // src: GUESS (confidence: medium)
    int m_iOwner;           // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
typedef FFastVector<Elem_00564980, true, 0x2e, 0> Blocks_00564980;
// src: SDK [0x00564a20]
template <> unsigned int Blocks_00564980::push_back(const Elem_00564980& kValue);

// src: GUESS (confidence: low)
struct BlockList_00564880;
// Takes the smallest free block that is big enough; its id, or 0.
// src: GUESS (confidence: low) [0x00564880]
int __stdcall TakeBlock_00564880(int iOwner, BlockList_00564880* pList, int iType, unsigned int uiSize);

// The game's own file name, passed for tracking.
// src: EXE [0x0095aa64]
#define LEADER_FILE_0095aa64 ".\\App\\Graphics\\CvLeaderHeadBufferManager.cpp"

// src: GUESS (confidence: low)
class Lists_00564800
{
public:
    // src: GUESS (confidence: medium) [0x00564cb0]
    void* GetConstantBlock(int iOwner, unsigned int uiSize);

    char m_ac00[0x24];
    // src: GUESS (confidence: low)
    Blocks_00564980 m_kConstantBlocks;
};

void* Lists_00564800::GetConstantBlock(int iOwner, unsigned int uiSize)
{
    int iId = TakeBlock_00564880(iOwner, reinterpret_cast<BlockList_00564880*>(&m_kConstantBlocks), 0, uiSize);
    if (iId == 0)
    {
        Elem_00564980 kBlock;
        const unsigned int uiRounded = (uiSize + 0x3ff) & ~0x3ff;
        kBlock.m_iId = m_kConstantBlocks.m_uiCurrSize + 1;
        kBlock.m_uiSize = uiRounded;
        kBlock.m_iType = 0;
        kBlock.m_iOwner = iOwner;
        kBlock.m_pMemory = FireMallocAligned(uiRounded, 16, LEADER_FILE_0095aa64, 223, 0x2e, 0);
        m_kConstantBlocks.push_back(kBlock);
        iId = m_kConstantBlocks.m_uiCurrSize;
    }
    return m_kConstantBlocks.m_pData[iId - 1].m_pMemory;
}
